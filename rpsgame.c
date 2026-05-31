#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <time.h>
#include <string.h>

char RPS[][10] = {"Rock", "Paper", "Sissor"};
char pVal;
char cVal;
int pPoints;
int cPoints;

void printOptions();
void playerMove();
void computerMove();
void check(int);
void calculateWinner(int, int);

int main(){

    char response;

    do{
        int rounds;
        int pRes = 0;
        int cRes = 0;

        printf("\nEnter best of x rounds: ");
        scanf("%d", &rounds);

        printOptions();

        for (int i = 0; i < rounds; i++){  
            
            printf("\nRound %d Commencing\n", i + 1);

            playerMove();
            computerMove();

            check(rounds);
        }
        
        calculateWinner(pPoints, cPoints);

        printf("\nDo you want to play again? ");

        while ((getchar()) != '\n');

        scanf("%c", &response);

        response = toupper(response);
    
    }while(response == 'Y');

    return 0;
}

void printOptions(){
    printf("Choose from these options: \n");

    for(int i = 0; i < sizeof(RPS)/sizeof(RPS[0]); i++){
        printf("%s - %d\n", RPS[i], i + 1);
    }
}

void playerMove(){
    do{
        printf("\nEnter draw hand no.: ");
        scanf("%d", &pVal);
        pVal--;

        if (pVal > 2 || pVal < 0){
            printf("Invalid option, try again!\n");
        }

    }while(pVal > 2 || pVal < 0);

    printf("You Choose: %s\n", RPS[pVal]);
}

void computerMove(){
    srand(time(0));

    cVal = rand() % 3;
    printf("Computer Choose: %s\n\n", RPS[cVal]);
    
}

void check(int r){

    switch (cVal)
    {
    case 0:
        if (pVal == 0){
            printf("Round %d: Tie\n\n", r);
        }
        else if (pVal == 1){
            printf("Round %d: Player Won\n\n", r);
            pPoints++;
        }
        else{
            printf("Round %d: Computer Won\n\n", r);
            cPoints++;
        }
        break;

    case 1:
        if (pVal == 0){
            printf("Round %d: Computer Won\n\n", r);
            cPoints++;
        }
        else if (pVal == 1){
            printf("Round %d: Tie\n\n", r);
        }
        else{
            printf("Round %d: Player Won\n\n", r);
            pPoints++;
        }
        break;

    case 2:
        if (pVal == 0){
            printf("Round %d: Player Won\n\n", r);
            pPoints++;
        }
        else if (pVal == 1){
            printf("Round %d: Computer Won\n\n", r);
            cPoints++;
        }
        else{
            printf("Round %d: Tie\n\n", r);
        }
        break;
    }
}

void calculateWinner(int p, int c){
    if (p > c){
        printf("The Winner Of All Rounds Is: Player!\n");
    }
    else if (c > p){
        printf("The Winner Of All Rounds Is: Computer!\n");
    }
    else{
        printf("There Is No Winner, It Is A Tie!\n");
    }
    
}
