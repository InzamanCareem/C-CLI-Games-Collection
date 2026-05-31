#include <stdio.h>
#include <string.h>
#include <ctype.h>

char word[4] = "LIKE";
char myword[4];

void emptyWord();
void fillWord(char input[4]);


int main(){

    char input[4]; // = "LOVE";
    int count = 0;

    emptyWord();

    do {

        printf("Enter your word: ");
        scanf("%s", &input);

        for (int i = 0; i < sizeof(word); i++){
            input[i] = toupper(input[i]);
        }

        fillWord(input);

        for (int i = 0; i < sizeof(word); i++){
            printf("%c", myword[i]);
        }

        printf("\n\n");

        count++;

    } while(count < 5 && strcmp(myword, word) != 0);


    return 0;
}

void emptyWord(){
    char empty = '_';
    for (int i = 0; i < sizeof(word); i++){
        myword[i] = empty;
    }
}

void fillWord(char input[4]){
    for (int i = 0; i < 4; i++){
        if (word[i] == input[i]){
            myword[i] = input[i];
        }
    }
}
