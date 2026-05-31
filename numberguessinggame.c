#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    
    const int MIN = 1;
    const int MAX = 100;
    int guess;
    int guesses = 0;
    int answer;

    srand(time(0));

    answer = (rand() % MAX) + MIN;

    do{
        printf("\nEnter your guess: ");
        scanf("%d", &guess);

        if (guess > answer){
            printf("\nToo High");
        }
        else if (guess < answer){
            printf("\nToo Low");
        }
        else{
            printf("\nCorrect");
        }

        guesses++;

    } while(guess != answer);

    printf("\nAnswer: %d", answer);
    printf("\nNo. guesses: %d", guesses);

    return 0;
}