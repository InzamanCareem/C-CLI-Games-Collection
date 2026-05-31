#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>
#include <math.h>

char keys[11][5] = {" 2  "," 4  "," 8  "," 16 "," 32 "," 64 ","128 ","256 ","512 ", "1024", "2048"};

char board[4][4][5];


int getIndex(char key[]);
void createBoard();
void addValue(int freespaces);
void printBoard();
int moveDirection(char dir, int sum);
void rearangeValuesW(char arrayW[4][4][5]);
void rearangeValuesA(char arrayA[][5]);
void rearangeValuesS(char arrayS[4][4][5]);
void rearangeValuesD(char arrayD[][5]);
int freeSpace();


int main(){

    char direction;
    int freespaces = 1;
    int sum = 0;

    char a;

    printf("Rules:\n");
    printf("Enter W, A, S, D, or Q to move UP, LEFT, DOWN, RIGHT, or QUIT.\n\n");

    printf("Press enter to start.");
    scanf("%c", &a);

    system("clear");

    createBoard();

    printf("Score: %d", sum);

    printBoard();

    do{
        do{
            printf("Enter key to move: ");
            scanf("%c", &direction);
            while ((getchar()) != '\n');

            direction = toupper(direction);

            if (direction != 'W' && direction != 'A' && direction != 'S' && direction != 'D' && direction != 'Q'){
                printf("Invalid move, enter again.\n\n");
            }


        }while (direction != 'W' && direction != 'A' && direction != 'S' && direction != 'D' && direction != 'Q');

        if (direction == 'Q'){
            break;
        }


        sum = moveDirection(direction, sum);

        addValue(freespaces);

        freespaces = freeSpace();

        printf("\nScore: %d", sum);

        system("clear");

        printBoard();

    }while(freespaces != 0);

    if (freespaces == 0 || direction == 'q'){
        printf("Game Over!\n");
        printf("Congratulations!\n");
        printf("Your high score is %d.\n", sum);
    }
    
    return 0;
}


int getIndex(char key[]){
    for (int i = 0; i < 11; i++){
        if (strcmp(keys[i], key) == 0){
            return i;
        }
    }
    return -1;
}

void createBoard(){
    char space[5] = "    ";
    char fill[5] = " 2  ";

    srand(time(0));

    for (int i = 0; i < 4; i++){
        for (int j = 0; j < 4; j++){
            strcpy(board[i][j], space);
        }
    }

    for (int k = 0; k < 2; k++){
        int x = rand() % 4;
        int y = rand() % 4;

        strcpy(board[x][y], fill);
    }
}

void addValue(int freespaces){
    char space[5] = "    ";
    char fill[5] = " 2  ";
    int x = 0, y = 0;

    srand(time(0));

    do{
        x = rand() % 4;
        y = rand() % 4;

    }while(strcmp(board[x][y], space) != 0 && freespaces != 0);

    strcpy(board[x][y], fill);
}

void printBoard(){
    printf("\n_____________________________________\n\n");
    for (int i = 0; i < 4; i++){
        for (int j = 0; j < 4; j++){
            if (j % 4 == 0){
                printf("|");
            }
            printf("  %s  |", board[i][j]);
        }
        printf("\n");
        printf("_____________________________________\n\n");
    }
}

void rearangeValuesW(char arrayW[4][4][5]){
    char space[5] = "    ";

    for (int j = 0; j < 3; j++){
        for (int k = 0; k < 4; k++){
            if (strcmp(arrayW[j][k], space) == 0){
                strcpy(arrayW[j][k], arrayW[j+1][k]);
                strcpy(arrayW[j+1][k], space);
            }
        }
    }
}

void rearangeValuesA(char arrayA[][5]){
    char space[5] = "    ";

    for (int j = 0; j < 4; j++){
        for (int k = 0; k < 3; k++){
            if (strcmp(arrayA[k], space) == 0){
                strcpy(arrayA[k], arrayA[k+1]);
                strcpy(arrayA[k+1], space);
            }
        }
    }
}

void rearangeValuesS(char arrayS[4][4][5]){
    char space[5] = "    ";

    for (int j = 3; j > 0; j--){
        for (int k = 4; k > -1; k--){
            if (strcmp(arrayS[j][k], space) == 0){
                strcpy(arrayS[j][k], arrayS[j-1][k]);
                strcpy(arrayS[j-1][k], space);
            }
        }
    }
}

void rearangeValuesD(char arrayD[][5]){
    char space[5] = "    ";

    for (int j = 0; j < 4; j++){
        for (int k = 3; k > 0; k--){
            if (strcmp(arrayD[k], space) == 0){
                strcpy(arrayD[k], arrayD[k-1]);
                strcpy(arrayD[k-1], space);
            }
        }
    }
}

int moveDirection(char dir, int sum){
    char space[5] = "    ";

    if (dir == 'W'){
        for (int i = 0; i < 4; i++){
            for (int m = 0; m < 3; m++){
                rearangeValuesW(board);

                // for (int i = 0; i < 4; i++){
                if (strcmp(board[m][i], board[m+1][i]) == 0 && strcmp(board[m][i], space) != 0){
                    strcpy(board[m+1][i], space);
                    int index = getIndex(board[m][i]);
                    strcpy(board[m][i], keys[index + 1]);

                    int val = pow(2, index + 1) * 2;
                    sum += val;
                }
                // }
            }
        }
    }
    if (dir == 'A'){
        for (int n = 0; n < 4; n++){
            for (int i = 0; i < 3; i++){
                rearangeValuesA(board[n]);
                // for (int i = 0; i < 3; i++){
                if (strcmp(board[n][i], board[n][i+1]) == 0 && strcmp(board[n][i], space) != 0){
                    strcpy(board[n][i+1], space);
                    int index = getIndex(board[n][i]);
                    strcpy(board[n][i], keys[index + 1]);

                    int val = pow(2, index + 1) * 2;
                    sum += val;
                }
                // }
            }
        }
    }
    if (dir == 'S'){
        for (int i = 4; i > 0; i--){
            for (int m = 3; m > 0; m--){
                rearangeValuesS(board);

                // for (int i = 4; i > -1; i--){
                if (strcmp(board[m][i], board[m-1][i]) == 0 && strcmp(board[m][i], space) != 0){
                    strcpy(board[m-1][i], space);
                    int index = getIndex(board[m][i]);
                    strcpy(board[m][i], keys[index + 1]);

                    int val = pow(2, index + 1) * 2;
                    sum += val;
                }
                // }
            }
        }
    }
    if (dir == 'D'){
        for (int n = 0; n < 4; n++){
            for (int i = 3; i > 0; i--){
                rearangeValuesD(board[n]);

                // for (int i = 3; i > 0; i--){
                if (strcmp(board[n][i], board[n][i-1]) == 0 && strcmp(board[n][i], space) != 0){
                    strcpy(board[n][i-1], space);
                    int index = getIndex(board[n][i]);
                    strcpy(board[n][i], keys[index + 1]);

                    int val = pow(2, index + 1) * 2;
                    sum += val;
                }
                // }
            }
        }
    }
    return sum;
}

int freeSpace(){
    char space[5] = "    ";
    int canmove = 0;
    int free = 0;

    for (int i = 0; i < 4; i++){
        for (int j = 0; j < 4; j++){
            if (strcmp(board[i][j], space) == 0){
                free++;
            }
        }
    }

    for (int i = 0; i < 4; i++){
        for (int j = 0; j < 3; j++){
            if (strcmp(board[i][j], board[i][j+1]) == 0 || strcmp(board[j][i], board[j+1][i]) == 0 || free > 0 ){
                canmove = 1;
                return canmove;
            }
            else{
                canmove = 0;
            }
        }
    }
    return canmove;
}