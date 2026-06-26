#include <stdio.h>

int main() {
    int board[9][9] = {
        {5,3,0,0,7,0,0,0,0},
        {6,0,0,1,9,5,0,0,0},
        {0,9,8,0,0,0,0,6,0},
        {8,0,0,0,6,0,0,0,3},
        {4,0,0,8,0,3,0,0,1},
        {7,0,0,0,2,0,0,0,6},
        {0,6,0,0,0,0,2,8,0},
        {0,0,0,4,1,9,0,0,5},
        {0,0,0,0,8,0,0,7,9}
    };

    int fixed[9][9];
    int row, col, num;
    int i, j;
    int wrong, empty;
    int startRow, startCol;

    for(i = 0; i < 9; i++) {
        for(j = 0; j < 9; j++) {
            fixed[i][j] = board[i][j];
        }
    }

    while(1) {
        printf("\nSudoku Board:\n");

        for(i = 0; i < 9; i++) {
            for(j = 0; j < 9; j++) {
                if(board[i][j] == 0)
                    printf("_ ");
                else
                    printf("%d ", board[i][j]);
            }
            printf("\n");
        }

        empty = 0;

        for(i = 0; i < 9; i++) {
            for(j = 0; j < 9; j++) {
                if(board[i][j] == 0)
                    empty++;
            }
        }

        if(empty == 0) {
            printf("\nCongratulations! Sudoku Completed.\n");
            break;
        }

        printf("\nEnter row column number (1-9): ");
        scanf("%d %d %d", &row, &col, &num);

        row--;
        col--;

        if(row < 0 || row > 8 || col < 0 || col > 8) {
            printf("Invalid position!\n");
        }
        else if(num < 1 || num > 9) {
            printf("Number must be 1 to 9!\n");
        }
        else if(fixed[row][col] != 0) {
            printf("You cannot change fixed number!\n");
        }
        else {
            wrong = 0;

            for(i = 0; i < 9; i++) {
                if(board[row][i] == num)
                    wrong = 1;
            }

            for(i = 0; i < 9; i++) {
                if(board[i][col] == num)
                    wrong = 1;
            }

            startRow = row - row % 3;
            startCol = col - col % 3;

            for(i = startRow; i < startRow + 3; i++) {
                for(j = startCol; j < startCol + 3; j++) {
                    if(board[i][j] == num)
                        wrong = 1;
                }
            }

            if(wrong == 0) {
                board[row][col] = num;
                printf("Correct Move!\n");
            }
            else {
                printf("Wrong Move! Number already exists in row, column or box.\n");
            }
        }
    }

    return 0;
}