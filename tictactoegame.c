#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <time.h>

char board[3][3];
const char P = 'X';
const char C = 'O'; 

void resetBoard();
void printBoard();
int freeSpace();
void playerMove();
void computerMove();
char calcWinner();
void printWinner(char);


int main(){

    char winner = ' ';
    char response;

    do{
        winner = ' ';
        response = ' ';
        resetBoard();

        while (winner == ' ' && freeSpace() > 0){
            printBoard();

            playerMove();
            winner = calcWinner();

            if (winner != ' ' || freeSpace == 0){
                break;
            }

            computerMove();
            winner = calcWinner();

            if (winner != ' ' || freeSpace == 0){
                break;
            }        
        }

        printBoard();
        printWinner(winner);
        printf("Do you want to play again?\n");

        while ((getchar()) != '\n');

        scanf("%c", &response);

        response = toupper(response);

    }while(response == 'Y');

    printf("Thanks for playing?\n");

    return 0;
}

void resetBoard(){
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            board[i][j] = ' ';
        }
    }
}

void printBoard(){
    printf(" %c | %c | %c \n", board[0][0], board[0][1], board[0][2]);
    printf("---|---|---\n");
    printf(" %c | %c | %c \n", board[1][0], board[1][1], board[1][2]);
    printf("---|---|---\n");
    printf(" %c | %c | %c \n", board[2][0], board[2][1], board[2][2]);    
}

int freeSpace(){
    int free = 9;
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            if (board[i][j] != ' '){
                free--;
            }
        }
    }
    return free;
}

void playerMove(){
    int x;
    int y;
    do{
        do{
            printf("Enter row no (1-3): ");
            scanf("%d", &x);

            if (x < 1 || x > 3){
                printf("Invalid input! Please enter a row number between 1 and 3.\n");
            }
        }while(x < 1 || x > 3);
        
        do{
            printf("Enter column no (1-3): ");
            scanf("%d", &y);

            if (y < 1 || y > 3){
                printf("Invalid input! Please enter a column number between 1 and 3.\n");
            }
        }while(y < 1 || y > 3);

        x--;
        y--;
        
        if (board[x][y] != ' '){
            printf("Invalid move!\n");
        }
        else{
            board[x][y] = P;
            break;
        }
    }while(board[x][y] != ' ');
}

void computerMove(){
    int x;
    int y;
    srand(time(0));
    if (freeSpace() > 0){
        do{
            x = rand() % 3;
            y = rand() % 3;
        }while(board[x][y] != ' ');

        board[x][y] = C;
    }
    else{
        printWinner(' ');
    }
}

char calcWinner(){
    for (int i = 0; i < 3; i++){
        if (board[i][0] == board[i][1] && board[i][0] == board[i][2]){
            return board[i][0];
        }
    }
    for (int i = 0; i < 3; i++){
        if (board[0][i] == board[1][i] && board[0][i] == board[2][i]){
            return board[0][i];
        }
    }
    if (board[0][0] == board[1][1] && board[0][0] == board[2][2]){
            return board[0][0];
    }
    if (board[0][2] == board[1][1] && board[0][2] == board[2][0]){
            return board[0][2];
    }
    return ' ';
}

void printWinner(char winner){
    if(winner == P){
        printf("You win!\n");
    }
    else if (winner == C){
        printf("You lose!\n");
    }
    else{
        printf("It is a tie!\n");
    }
}
