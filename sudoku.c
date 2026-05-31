#include <stdio.h>
#include  <stdlib.h>

char finishboard[9][9] = {
        {'4', '1', '8', '2', '6', '3', '5', '9', '7'}, 
        {'6', '7', '9', '4', '5', '1', '8', '3', '2'},
        {'2', '5', '3', '7', '9', '8', '4', '1', '6'},

        {'3', '8', '2', '6', '1', '4', '7', '5', '9'},
        {'1', '9', '6', '5', '2', '7', '3', '8', '4'},
        {'5', '4', '7', '8', '3', '9', '6', '2', '1'},

        {'8', '6', '1', '3', '4', '2', '9', '7', '5'},
        {'9', '3', '5', '1', '7', '6', '2', '4', '8'},
        {'7', '2', '4', '9', '8', '5', '1', '6', '3'}
        };


char playboard[9][9] = {
        {'_', '_'  ,'_', '2', '_', '_', '5', '9', '_'}, 
        {'_', '7' ,'_', '4', '5', '1', '8', '3', '_'},
        {'_', '_' ,'3', '_', '_', '_', '_', '_', '6'},

        {'3', '8', '_', '6', '1', '4', '7', '_', '9'},
        {'_', '_', '_', '_', '_', '_', '_', '_', '_'},
        {'5', '_', '7', '8', '3', '9', '_', '2', '1'},

        {'8', '_' , '_', '_', '_', '_', '9', '_', '_'},
        {'_', '3' , '5', '1', '7', '6', '_', '4', '_'},
        {'_', '2', '4', '_', '_', '5', '_', '_', '_'}
        };

void printBoard();
int countfreeSpaces();

int main(){

    int lives = 9;
    int row = 0;
    int column = 0;
    int num = 0;

    int freeSpaces = 0;

    char a;

    printf("Welcome to Sudoku!\n\n");

    printf("Rules:\n");
    printf("Enter a row and a column.\n");
    printf("You have %d lives.\n", lives);
    printf("Good Luck!\n\n");

    printf("Press enter to start.");
    scanf("%c", &a);
    
    system("clear");

    printBoard();

    do{       
        do {
            do{
                printf("Enter row no.(1 - 9) to input: ");
                scanf("%d", &row);
                row -= 1;

                if (row > 10 || row < 0){
                    printf("Invalid row no., enter row no. from 1 - 9.\n");
                }
            }while (row > 10 || row < 0);

            do{
                printf("Enter column no.(1 - 9) to input: ");
                scanf("%d", &column);
                column -= 1;

                if (column > 10 || column < 0){
                    printf("Invalid column no., enter column no. from 1 - 9.\n");
                }
            }while (column > 10 || column < 0);
            
            if (playboard[row][column] != '_'){
                printf("Cannot input there, not an empty space, try again\n");
            }

        }while (playboard[row][column] != '_');

        do{
            printf("Enter no. from 1 - 9 to input: ");
            scanf("%d", &num);

            if (finishboard[row][column] == num + '0'){
                playboard[row][column] = num + '0';
            }
            else{
                printf("Invalid no. to input there, try again.\n");
                lives -= 1;
                printf("You have %d lives remaining.\n", lives);
            }

        }while (finishboard[row][column] != num + '0' && lives > 0);

        freeSpaces = countfreeSpaces();

        printf("\n");
        
        system("clear");

        printBoard();

    }while(lives > 0 && freeSpaces > 0);

    if (freeSpaces == 0){
        printf("You Won!\n");
        printf("Good Game.\n");
    }
    else if (lives == 0){
        printf("You are out of lives!\n");
        printf("Good Game.\n");
    }

    return 0;
}

void printBoard(){
    printf("Cols:   1    2    3     4    5    6     7    8    9\n");
    printf("Rows:_________________________________________________\n\n");
    for (int i = 0; i < 9; i++){
        printf("  %d  ", i+1);
        for (int j = 0; j < 9; j++){
            if (j % 3 == 0){
                printf("|  %c  ", playboard[i][j]);
            }
            else{
                if (j == 8){
                    printf("  %c  |", playboard[i][j]);
                }
                else{
                    printf("  %c  ", playboard[i][j]);
                }
            }
        }
        printf("\n");
        if (i % 3 == 2){
            printf("     _________________________________________________\n");
        }
        printf("\n");
    }
}

int countfreeSpaces(){
    int freeSpaces = 0;
    for (int i = 0; i < 9; i++){
        for (int j = 0; j < 9; j++){
            if (playboard[i][j] == '_'){
                freeSpaces += 1;
            }
        }
    }

    return freeSpaces; 
}