#include <stdio.h>

char board[3][3]= {
    {'1' , '2' , '3'},
    {'4' , '5' , '6'},
    {'7' , '8' , '9'}


};

void displayBoard() {
    printf("\n");
    printf(" %c | %c| %c \n",   board[0][0], board[0][1], board[0][2]);
    printf("---|---|---\n");
    printf(" %c | %c | %c \n", board[1][0], board[1][1], board[1][2]);
    printf("---|---|---\n");
    printf(" %c | %c | %c \n", board[2][0], board[2][1], board[2][2]);
}

int main() {
    int choice;
    int row, col;

    displayBoard();

    printf("Enter a position (1-9): ");
    scanf("%d" , &choice);
    row = (choice - 1) / 3;
    col = (choice - 1) % 3;

    board[row][col] = 'X';

    displayBoard();
    
    return 0;
}