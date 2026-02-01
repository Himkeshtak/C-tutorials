#include <SDL2/SDL.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <sys/select.h>

#define PORT 8080
#define BOARD_SIZE 8
#define CELL_SIZE 80
#define WINDOW_SIZE (BOARD_SIZE * CELL_SIZE)

enum { EMPTY, RED, BLACK, RED_KING, BLACK_KING };

int board[BOARD_SIZE][BOARD_SIZE];
bool redTurn = true;
int sock = -1;
bool quit = false;
bool continueCapture = false;
int captureRow = -1, captureCol = -1;

void drawCircle(SDL_Renderer* renderer, int cx, int cy, int radius) {
    for (int w = 0; w < radius * 2; w++) {
        for (int h = 0; h < radius * 2; h++) {
            int dx = radius - w;
            int dy = radius - h;
            if ((dx * dx + dy * dy) <= (radius * radius)) {
                SDL_RenderDrawPoint(renderer, cx + dx, cy + dy);
            }
        }
    }
}

void drawBoard(SDL_Renderer* renderer) {
    for (int row = 0; row < BOARD_SIZE; row++) {
        for (int col = 0; col < BOARD_SIZE; col++) {
            SDL_Rect cell = { col * CELL_SIZE, row * CELL_SIZE, CELL_SIZE, CELL_SIZE };
            SDL_SetRenderDrawColor(renderer, (row + col) % 2 == 0 ? 240 : 181, (row + col) % 2 == 0 ? 217 : 136, (row + col) % 2 == 0 ? 181 : 99, 255);
            SDL_RenderFillRect(renderer, &cell);

            int piece = board[row][col];
            if (piece != EMPTY) {
                int cx = col * CELL_SIZE + CELL_SIZE / 2;
                int cy = row * CELL_SIZE + CELL_SIZE / 2;
                int radius = CELL_SIZE / 2 - 10;

                SDL_SetRenderDrawColor(renderer,
                    (piece == RED || piece == RED_KING) ? 255 : 0,
                    0,
                    (piece == BLACK || piece == BLACK_KING) ? 0 : 0,
                    255);

                drawCircle(renderer, cx, cy, radius);

                if (piece == RED_KING || piece == BLACK_KING) {
                    SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
                    drawCircle(renderer, cx, cy, radius / 2);
                }
            }
        }
    }
}

void initBoard() {
    for (int i = 0; i < BOARD_SIZE; i++) {
        for (int j = 0; j < BOARD_SIZE; j++) {
            if ((i + j) % 2 == 1) {
                if (i < 3) board[i][j] = BLACK;
                else if (i > 4) board[i][j] = RED;
                else board[i][j] = EMPTY;
            } else {
                board[i][j] = EMPTY;
            }
        }
    }
}

bool isOpponentPiece(int piece, bool isRed) {
    if (isRed) return piece == BLACK || piece == BLACK_KING;
    return piece == RED || piece == RED_KING;
}

bool hasCaptureFrom(int row, int col, bool isRed) {
    int piece = board[row][col];
    if (piece == EMPTY) return false;

    int directions[4][2] = { {1, 1}, {1, -1}, {-1, 1}, {-1, -1} };
    for (int i = 0; i < 4; i++) {
        int dr = directions[i][0];
        int dc = directions[i][1];
        int midR = row + dr;
        int midC = col + dc;
        int destR = row + 2 * dr;
        int destC = col + 2 * dc;

        if (destR >= 0 && destR < BOARD_SIZE && destC >= 0 && destC < BOARD_SIZE) {
            if (isOpponentPiece(board[midR][midC], isRed) && board[destR][destC] == EMPTY) {
                if ((piece == RED || piece == BLACK) && ((isRed && dr == -1) || (!isRed && dr == 1)))
                    return true;
                if (piece == RED_KING || piece == BLACK_KING)
                    return true;
            }
        }
    }
    return false;
}

bool isValidMove(int sr, int sc, int dr, int dc, bool isRed) {
    if (dr < 0 || dr >= BOARD_SIZE || dc < 0 || dc >= BOARD_SIZE) return false;
    if (board[sr][sc] == EMPTY || board[dr][dc] != EMPTY) return false;

    int piece = board[sr][sc];
    int dRow = dr - sr;
    int dCol = dc - sc;

    if (abs(dRow) == 1 && abs(dCol) == 1) {
        if (continueCapture) return false;  // can't do normal move in chain
        if ((piece == RED && dRow == -1) || (piece == BLACK && dRow == 1) ||
            piece == RED_KING || piece == BLACK_KING)
            return true;
    }

    if (abs(dRow) == 2 && abs(dCol) == 2) {
        int midRow = sr + dRow / 2;
        int midCol = sc + dCol / 2;
        int middlePiece = board[midRow][midCol];
        if (isOpponentPiece(middlePiece, isRed)) {
            return true;
        }
    }

    return false;
}

bool makeMove(int sr, int sc, int dr, int dc, bool isRed) {
    int piece = board[sr][sc];
    board[dr][dc] = piece;
    board[sr][sc] = EMPTY;

    bool wasCapture = abs(dr - sr) == 2;

    if (wasCapture) {
        int midRow = (sr + dr) / 2;
        int midCol = (sc + dc) / 2;
        board[midRow][midCol] = EMPTY;
    }

    if ((piece == RED && dr == 0) || (piece == BLACK && dr == 7))
        board[dr][dc] = (isRed ? RED_KING : BLACK_KING);

    if (wasCapture && hasCaptureFrom(dr, dc, isRed)) {
        captureRow = dr;
        captureCol = dc;
        continueCapture = true;
    } else {
        continueCapture = false;
        captureRow = captureCol = -1;
    }

    return wasCapture;
}

void sendMove(int sr, int sc, int dr, int dc, int sock) {
    char buffer[20];
    snprintf(buffer, sizeof(buffer), "%d %d %d %d", sr, sc, dr, dc);
    send(sock, buffer, strlen(buffer), 0);
}

bool receiveMoveNonBlocking(int* sr, int* sc, int* dr, int* dc, int sock) {
    fd_set readfds;
    struct timeval timeout;
    FD_ZERO(&readfds);
    FD_SET(sock, &readfds);
    timeout.tv_sec = 0;
    timeout.tv_usec = 100000;

    int activity = select(sock + 1, &readfds, NULL, NULL, &timeout);

    if (activity > 0 && FD_ISSET(sock, &readfds)) {
        char buffer[20] = {0};
        int valread = read(sock, buffer, sizeof(buffer));
        if (valread > 0) {
            sscanf(buffer, "%d %d %d %d", sr, sc, dr, dc);
            return true;
        }
    }
    return false;
}

int main() {
    struct sockaddr_in serv_addr;
    sock = socket(AF_INET, SOCK_STREAM, 0);
    if (sock < 0) {
        printf("\n Socket creation error \n");
        return -1;
    }

    serv_addr.sin_family = AF_INET;
    serv_addr.sin_port = htons(PORT);

    if (inet_pton(AF_INET, "172.31.35.47", &serv_addr.sin_addr) <= 0) {
        printf("\nInvalid address/ Address not supported \n");
        return -1;
    }

    if (connect(sock, (struct sockaddr*)&serv_addr, sizeof(serv_addr)) < 0) {
        printf("\nConnection Failed \n");
        return -1;
    }

    SDL_Init(SDL_INIT_VIDEO);
    SDL_Window* window = SDL_CreateWindow("Checkers Client - Red", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, WINDOW_SIZE, WINDOW_SIZE, 0);
    SDL_Renderer* renderer = SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED);

    initBoard();

    int selectedRow = -1, selectedCol = -1;
    SDL_Event event;

    while (!quit) {
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_QUIT)
                quit = true;

            if (event.type == SDL_MOUSEBUTTONDOWN && redTurn) {
                int x = event.button.x;
                int y = event.button.y;
                int row = y / CELL_SIZE;
                int col = x / CELL_SIZE;

                if (selectedRow == -1) {
                    if (continueCapture) {
                        if (row == captureRow && col == captureCol) {
                            selectedRow = row;
                            selectedCol = col;
                        }
                    } else if (board[row][col] == RED || board[row][col] == RED_KING) {
                        selectedRow = row;
                        selectedCol = col;
                    }
                } else {
                    if (isValidMove(selectedRow, selectedCol, row, col, true)) {
                        makeMove(selectedRow, selectedCol, row, col, true);
                        sendMove(selectedRow, selectedCol, row, col, sock);
                        if (!continueCapture)
                            redTurn = false;
                    }
                    selectedRow = -1;
                }
            }
        }

        if (!redTurn) {
            int sr, sc, dr, dc;
            if (receiveMoveNonBlocking(&sr, &sc, &dr, &dc, sock)) {
                makeMove(sr, sc, dr, dc, false);
                if (!continueCapture)
                    redTurn = true;
            }
        }

        SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
        SDL_RenderClear(renderer);
        drawBoard(renderer);
        SDL_RenderPresent(renderer);
        SDL_Delay(16);
    }

    close(sock);
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();

    return 0;
}
