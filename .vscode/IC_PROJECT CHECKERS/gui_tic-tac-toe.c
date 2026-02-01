#include <stdio.h>
#include <SDL2/SDL.h>
#include <math.h>
#include <stdbool.h>

#define WINDOW_SIZE 600
#define CELL_SIZE (WINDOW_SIZE / 3)

void drawBoard(SDL_Renderer* renderer, char *board) {
    // Draw grid lines
    SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
    for (int i = 1; i < 3; i++) {
        SDL_RenderDrawLine(renderer, i * CELL_SIZE, 0, i * CELL_SIZE, WINDOW_SIZE); // vertical
        SDL_RenderDrawLine(renderer, 0, i * CELL_SIZE, WINDOW_SIZE, i * CELL_SIZE); // horizontal
    }

    // Draw X and O
    for (int i = 0; i < 9; i++) {
        int row = i / 3;
        int col = i % 3;
        int x = col * CELL_SIZE + CELL_SIZE / 2;
        int y = row * CELL_SIZE + CELL_SIZE / 2;

        if (board[i] == 'O') {
            SDL_SetRenderDrawColor(renderer, 200, 0, 0, 255);
            for (int angle = 0; angle <= 360; angle++) {
                float x1 = x + 50 * cos(angle * M_PI / 180.0);
                float y1 = y + 50 * sin(angle * M_PI / 180.0);
                SDL_RenderDrawPoint(renderer, (int)x1, (int)y1);
            }
        } else if (board[i] == 'X') {
            SDL_SetRenderDrawColor(renderer, 0, 0, 200, 255);
            SDL_RenderDrawLine(renderer, x - 40, y - 40, x + 40, y + 40);
            SDL_RenderDrawLine(renderer, x + 40, y - 40, x - 40, y + 40);
        }
    }
}

int checkWin(char *board, int count) {
    int winCombos[8][3] = {
        {0,1,2}, {3,4,5}, {6,7,8}, // rows
        {0,3,6}, {1,4,7}, {2,5,8}, // columns
        {0,4,8}, {2,4,6}           // diagonals
    };

    for (int i = 0; i < 8; i++) {
        if (board[winCombos[i][0]] == board[winCombos[i][1]] &&
            board[winCombos[i][1]] == board[winCombos[i][2]] &&
            board[winCombos[i][0]] != ' ') {
            return (board[winCombos[i][0]] == 'X') ? 1 : 2;
        }
    }

    if (count == 9) return 3; // tie
    return 0; // still running
}

void handleClick(int x, int y, bool x_ki, char *board, int *count, int *status) {
    int row = y / CELL_SIZE;
    int col = x / CELL_SIZE;
    int index = row * 3 + col;

    if (index >= 0 && index < 9 && board[index] == ' ') {
        board[index] = x_ki ? 'X' : 'O';
        (*count)++;
        *status = checkWin(board, *count);
    }
}

int main(int argc, char* argv[]) {
    SDL_Init(SDL_INIT_VIDEO);
    SDL_Window* window = SDL_CreateWindow("Tic Tac Toe", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, WINDOW_SIZE, WINDOW_SIZE, 0);
    SDL_Renderer* renderer = SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED);

    SDL_Event event;
    char board[9] = { ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ' };
    int count = 0;
    int status = 0; // 0 = ongoing, 1 = X wins, 2 = O wins, 3 = tie
    bool x_ki = true;
    bool running = true;

    while (running) {
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_QUIT) {
                running = false;
            }
            if (event.type == SDL_MOUSEBUTTONDOWN && status == 0) {
                handleClick(event.button.x, event.button.y, x_ki, board, &count, &status);
                if (status == 0) {
                    x_ki = !x_ki;
                }
            }
        }

        SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
        SDL_RenderClear(renderer);
        drawBoard(renderer, board);
        SDL_RenderPresent(renderer);
    }

    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}