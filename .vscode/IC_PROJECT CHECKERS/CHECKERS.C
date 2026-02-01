#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <ctype.h>

#define BOARD_SIZE 8

// Function ka declarations kiya hai yaha pe

void createboard(char board[8][8]);
void firstboard(char board[8][8], char token1, char token2);
int calculatescore(char board[8][8], char token);
int getCoords(char pos[3], int* x, int* y);
int takeTurn(char board[8][8], char tick, char TICK, char oppTick, char oppTICK, int isPlayer, char name1[], char name2[]);
int aiTurn(char board[8][8], char tick, char TICK, char oppTick, char oppTICK);
void normalizeCase(char* s);

// Display the board, idhar humara board banega 
// uska puri basic frame banegi

void createboard(char board[8][8]) 
    {
    int i, j;
    printf("\n");
    for (i = 8; i > 0; i--) 
    {
        printf("\n  +--+--+--+--+--+--+--+--+");
        printf("\n%d |", i);
        for (j = 0; j < 8; j++) 
        {
            printf(" %c|", board[i - 1][j]);
        }
    }
    printf("\n  +--+--+--+--+--+--+--+--+");
    printf("\n    A  B  C  D  E  F  G  H\n");
}

// Initialize the board: empty, then place starting tokens on dark squares.
//humare jo bhi tokens hain woh unko initial unki position pe 
// jama dega yeh ....dono playerer ke 
// liyee 
void firstboard(char board[8][8], char token1, char token2) 
{
    int i, j;
    for (i = 0; i < 8; i++)
        for (j = 0; j < 8; j++)
            board[i][j] = ' ';
    // Top three rows: Player‑1 pieces (token1) on dark squares (i+j even)
    for (i = 0; i < 3; i++)
        for (j = 0; j < 8; j++)
            if ((i + j) % 2 == 0)
                board[i][j] = token1;
            
    // Bottom three rows: Player‑2 pieces (token2) on dark squares

    for (i = 5; i < 8; i++)
    {
        for (j = 0; j < 8; j++)
        {
            if ((i + j) % 2 == 0)
            {
                board[i][j] = token2;
            }
        }
    }
}

// Calculates the score for a token.

int calculatescore(char board[8][8], char token) 
{
    int i, j, score = 0;
    for (i = 0; i < 8; i++)
        {
            for (j = 0; j < 8; j++)
            {
             if (board[i][j] == token)
                {
                    score += 5;
                }
            }
        }

    return score;
}

// Convert a string to uppercase.
void normalizeCase(char* s) {
    while (*s) 
    {
        *s = toupper((unsigned char)*s);
        s++;
    }
}

// Convert board position string (e.g., "A3") to coordinates.
int getCoords(char pos[3], int* x, int* y) 
{
    normalizeCase(pos);
    if (pos[0] >= 'A' && pos[0] <= 'H')
        {
            *x = pos[0] - 'A';
        }
    else 
        {
            return 0;
        }
    if (pos[1] >= '1' && pos[1] <= '8')
        {
            *y = pos[1] - '1';
        }
    else 
        {
            return 0;
        }
    return 1;
}

// Handle a player's turn: piece selection, move (including capture/multi-capture).

int isKing(char piece, char normalToken, char kingToken) 
{
    return (piece == kingToken);
}

// Handle a player's turn: piece selection, move (including capture/multi-capture).
int takeTurn(char board[BOARD_SIZE][BOARD_SIZE], char tick, char TICK,
    char oppTick, char oppTICK, int isPlayer, char name1[], char name2[]) 
{
    int x, y;
    while (1) 
    {
        char pos[10];
        printf("\n%s's (%c) turn...\nEnter position (e.g., A3): ", isPlayer ? name2 : name1, tick);
        if (scanf("%9s", pos) != 1)
            {
                return 0;
            }
        if (strlen(pos) != 2) 
        {
            printf("Invalid input length. Use format like A3.\n");
            continue;
        }
        pos[0] = toupper(pos[0]);
        if (!(pos[0] >= 'A' && pos[0] <= 'H') ||
            !(pos[1] >= '1' && pos[1] <= '8')) 
        {
            printf("Invalid input. Use format like A3.\n");
            continue;
        }
        if (!getCoords(pos, &x, &y) || (board[y][x] != tick && board[y][x] != TICK)) 
        {
            printf("Invalid piece. Try again.\n");
            while (getchar() != '\n'); // flush input buffer
            continue;
        }
        while (1) 
        {
            int dir;
            printf("Direction:\n1-UL  2-UR  3-LL  4-LR\nChoose: ");
            if (scanf("%d", &dir) != 1 || dir < 1 || dir > 4) {
                printf("Invalid direction. Try again.\n");
                while (getchar() != '\n');
                continue;
            }
            int dx = (dir == 1 || dir == 3) ? -1 : 1;
            int dy = (dir <= 2) ? 1 : -1;

            // Enforce forward-only for non-king pieces.
            if (!isKing(board[y][x], tick, TICK)) 
            {
                if ((isPlayer && dy != -1) || (!isPlayer && dy != 1)) 
                {
                    printf("Non-king pieces cannot move backward. Try a forward direction.\n");
                    continue;
                }
            }
            int nx = x + dx, ny = y + dy;
            int cx = x + 2 * dx, cy = y + 2 * dy;
            // Simple move.
            if (nx >= 0 && ny >= 0 && nx < BOARD_SIZE && ny < BOARD_SIZE && board[ny][nx] == ' ') 
            {
                board[y][x] = ' ';
                board[ny][nx] = ((ny == 0 && isPlayer == 0) || (ny == BOARD_SIZE - 1 && isPlayer == 1)) ? TICK : tick;
                return 1;
            }
            printf("Invalid move. Try direction again.\n");
            // Capture move.
            if (cx >= 0 && cy >= 0 && cx < BOARD_SIZE && cy < BOARD_SIZE &&
                (board[ny][nx] == oppTick || board[ny][nx] == oppTICK) &&
                board[cy][cx] == ' ') 
            {
                // Enforce forward-only capture if not a king.
                if (!isKing(board[y][x], tick, TICK)) 
                {
                    if ((isPlayer && dy != -1) || (!isPlayer && dy != 1)) 
                    {
                        printf("Non-king pieces cannot capture backward. Try a forward direction.\n");
                        continue;
                    }
                }
                board[y][x] = ' ';
                board[ny][nx] = ' ';
                board[cy][cx] = ((cy == 0 && isPlayer == 0) || (cy == BOARD_SIZE - 1 && isPlayer == 1)) ? TICK : tick;
                x = cx;
                y = cy;
                createboard(board);
                int moreCapture = 0;
                for (int d = 1; d <= 4; d++) 
                {
                    int dx2 = (d == 1 || d == 3) ? -1 : 1;
                    int dy2 = (d <= 2) ? 1 : -1;

                    // Enforce forward-only capture for non-king.

                    if (!isKing(board[y][x], tick, TICK)) 
                    {
                        if ((isPlayer && dy2 != -1) || (!isPlayer && dy2 != 1))
                            continue;
                    }
                    int nx2 = x + dx2, ny2 = y + dy2;
                    int cx2 = x + 2 * dx2, cy2 = y + 2 * dy2;
                    if (cx2 >= 0 && cy2 >= 0 && cx2 < BOARD_SIZE && cy2 < BOARD_SIZE &&
                        (board[ny2][nx2] == oppTick || board[ny2][nx2] == oppTICK) &&
                        board[cy2][cx2] == ' ') 
                    {
                        moreCapture = 1;
                        break;
                    }
                }
                if (moreCapture) 
                {
                    printf("Multi-capture available! Continue capturing...\n");
                    continue;
                }
                else 
                {
                    return 1;
                }
            }
        }
    }
}


// This version randomly selects a piece and then tries all 4 directions,
// with more maximum attempts to increase the chance of a move.
int aiTurn(char board[BOARD_SIZE][BOARD_SIZE], char tick, char TICK, char oppTick, char oppTICK) 
{
    int attempt, x, y;

    // Increase attempts to 1000 for a better chance at finding a move.

    for (attempt = 0; attempt < 1000; attempt++) 
    {
        y = rand() % BOARD_SIZE;
        x = rand() % BOARD_SIZE;
        if (board[y][x] != tick && board[y][x] != TICK) 
        {
            continue;
        }
        char piece = board[y][x];

        // Try all four directions for the selected piece.

        for (int d = 1; d <= 4; d++) 
        {
            int dx = (d == 1 || d == 3) ? -1 : 1;
            int dy;
            // For non-king pieces, force upward movement (dy = -1),
            // for kings, try both directions (randomly choose).
            if (piece == tick)
                {
                    dy = -1;
                }
            else
                {
                    dy = (rand() % 2) ? -1 : 1;
                }
            int nx = x + dx, ny = y + dy;
            int cx = x + 2 * dx, cy = y + 2 * dy;
            // Check for capture move.
            if (nx >= 0 && ny >= 0 && nx < BOARD_SIZE && ny < BOARD_SIZE &&
                cx >= 0 && cy >= 0 && cx < BOARD_SIZE && cy < BOARD_SIZE &&
                (board[ny][nx] == oppTick || board[ny][nx] == oppTICK) &&
                board[cy][cx] == ' ') 
            {
                // For non-king, enforce forward capture (dy must be -1).
                if (piece == tick && dy != -1)
                    continue;
                board[y][x] = ' ';
                board[ny][nx] = ' ';
                board[cy][cx] = (cy == 0 && piece == tick) ? TICK : piece;
                // Uncomment below for AI debug:
                // printf("AI moved piece at (%d, %d) via capture in direction %d\n", x, y, d);
                createboard(board);
                return 1;
            }
            // Check for simple move.
            if (nx >= 0 && ny >= 0 && nx < BOARD_SIZE && ny < BOARD_SIZE && board[ny][nx] == ' ') 
            {
                board[y][x] = ' ';
                board[ny][nx] = (ny == 0 && piece == tick) ? TICK : piece;
                // comment below for AI debug:
                // printf("AI moved piece at (%d, %d) via simple move in direction %d\n", x, y, d);
                return 1;
            }
        }
    }
    return 0; // No valid move found after many attempts.
}

int main() 
{
    char board[8][8];
    char token1, token2, name1[20], name2[20];
    int score1, score2, mode;
    FILE* f;
    int highscr = 0;
    srand((unsigned)time(NULL));

    // Retrieve the high score if available.

    f = fopen("highscore.txt", "r");
    if (f) 
    {
        fscanf(f, "%*s = %d", &highscr);
        fclose(f);
    }

    printf("\n\n\n\t\t\t CHECKERS \n\n");
    printf("\t\t\tChoose Mode:\n");
    printf("\t\t\t1. Single Player\n");
    printf("\t\t\t2. Two Players\n");
    printf("\t\t\tEnter your choice (1 or 2): ");
    if (scanf("%d", &mode) != 1) return 1;
    getchar(); // Consume newline

    if (mode == 2) 
    {
        printf("Enter Player 1 name: \t");
        scanf(" %[^\n]", name1);
        name1[strcspn(name1, "\n")] = 0;
        printf("Enter Player 2 name: \t");
        scanf(" %[^\n]", name2);
        name2[strcspn(name2, "\n")] = 0;

        char temp;
        while (1) 
        {
            printf("%s, choose your token (single character): ", name1);
            if (scanf(" %c", &token1) != 1) 
            {
                printf("Invalid input. Try again.\n");
                while ((temp = getchar()) != '\n' && temp != EOF);
                continue;
            }
            temp = getchar();
            if (temp != '\n') 
            {
                printf("Please enter only ONE character.\n");
                while ((temp = getchar()) != '\n' && temp != EOF);
                continue;
            }
            break;
        }
        printf("You chose: %c\n", token1);
        do {
            while (1) 
            {
                printf("%s, choose your token (single character, different from '%c'): ", name2, token1);
                if (scanf(" %c", &token2) != 1) 
                {
                    printf("Invalid input. Try again.\n");
                    while ((temp = getchar()) != '\n' && temp != EOF);
                    continue;
                }
                temp = getchar();
                if (temp != '\n') 
                {
                    printf("Please enter only ONE character.\n");
                    while ((temp = getchar()) != '\n' && temp != EOF);
                    continue;
                }
                break;
            }
            if (token2 == token1)
                printf("Token already taken! Please choose a different one.\n");
        } while (token2 == token1);
    
        firstboard(board, token1, token2);
        createboard(board);

        while (1) 
        {
            score1 = calculatescore(board, token1);
            score2 = calculatescore(board, token2);
            if (score1 == 0 || score2 == 0) break;
            takeTurn(board, token1, token1, token2, token2, 0, name1, name2);
            createboard(board);
            printf("\nScores: %s=%d  %s=%d\n", name1, calculatescore(board, token1), name2, calculatescore(board, token2));
            if (calculatescore(board, token2) == 0) break;
            takeTurn(board, token2, token2, token1, token1, 1, name1, name2);
            createboard(board);
            printf("\nScores: %s=%d  %s=%d\n", name1, calculatescore(board, token1), name2, calculatescore(board, token2));
        }
    }
    else if (mode == 1) 
    {
        printf("Enter Player 1 name: \t");
        scanf(" %[^\n]", name1);
        name1[strcspn(name1, "\n")] = 0;
        strcpy(name2, "AI");
        char temp;
        while (1) 
        {
            printf("%s, choose your token (single character): ", name1);

            if (scanf(" %c", &token1) != 1) 
            {
                printf("Invalid input. Try again.\n");
                while ((temp = getchar()) != '\n' && temp != EOF);
                continue;
            }
            temp = getchar();
            if (temp != '\n') 
            {
                printf("Please enter only ONE character.\n");
                while ((temp = getchar()) != '\n' && temp != EOF);
                continue;
            }
            break;
        }
        printf("You chose: %c\n", token1);
        do {
            while (1) 
            {
                printf("%s, choose a token for the AI! (single character, different from '%c'): ", name1, token1);
                if (scanf(" %c", &token2) != 1) 
                {
                    printf("Invalid input. Try again.\n");
                    while ((temp = getchar()) != '\n' && temp != EOF);
                    continue;
                }
                temp = getchar();
                if (temp != '\n') 
                {
                    printf("Please enter only ONE character.\n");
                    while ((temp = getchar()) != '\n' && temp != EOF);
                    continue;
                }
                break;
            }
            if (token2 == token1)
                {
                    printf("Token already taken! Please choose a different one.\n");
                }
        } while (token2 == token1);
        firstboard(board, token1, token2);
        createboard(board);

        while (1) 
        {
            score1 = calculatescore(board, token1);
            score2 = calculatescore(board, token2);
            if (score1 == 0 || score2 == 0) break;

            takeTurn(board, token1, token1, token2, token2, 0, name1, name2);
            createboard(board);

            if (calculatescore(board, token2) == 0) break;

            aiTurn(board, token2, token2, token1, token1);
            createboard(board);
        }
    }
    else 
    {
        printf("\n");
        printf("\t\t\tChoose either 1 or 2!!!\n");
        main();
    }
    printf("\nGame Over!\n");
    score1 = calculatescore(board, token1);
    score2 = calculatescore(board, token2);
    if (score1 > score2)
        {printf("Winner: %s with %d points!\n", name1, score1);}
    else if (score2 > score1)
        {printf("Winner: %s with %d points!\n", name2, score2);}
    else
        {printf("It's a Draw!\n");}

    f = fopen("highscore.txt", "w");
    if (f) 
    {
        fprintf(f, "%s = %d", name1, score1);
        fclose(f);
        if (score1 > highscr)
            {printf("New High Score by %s!\n", name1);}
    }
    return 0;
}