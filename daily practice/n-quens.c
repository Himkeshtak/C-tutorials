#include <stdio.h>
#define MAX_N 15 // Maximum board size
int solutions = 0;
int board[MAX_N]; // Store queen positions
// Check if the queen placement is safe
int Safe(int row, int col) {
    for (int i = 0; i < row; i++) 
    {
        if (board[i] == col || abs(board[i] - col) == abs(i - row))
        return 0;
    }
    return 1;
}
// Recursive function to solve N-Queens
void solveNQueens(int row, int N) {
    if (row == N) {
        solutions++;
        for (int i = 0; i < N; i++) 
        {
            for (int j = 0; j < N; j++)
                {printf(board[i] == j ? "Q" : ".");}
            printf("\n");
        }
        printf("\n");
        return;
    }
    for (int col = 0; col < N; col++) {
        if (Safe(row, col)) {
            board[row] = col;
            solveNQueens(row + 1, N);
        }
    }
}

int main() {
    int N;
    scanf("%d", &N);
    if (N < 1 || N > MAX_N)
    {
        printf("Invalid size! Choose between 1 and %d.\n", MAX_N);
        return 1;
    }
    solveNQueens(0, N);
    printf("%d\n", solutions);
    return 0;
}
