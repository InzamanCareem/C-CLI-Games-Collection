#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>


int main(){

    char name[25];
    int option;
    bool gamerun = true;

    printf("Can't sleep? No wonder why.\n");
    printf("Enter your name, will you? ");
    fgets(name, 25, stdin);
    name[strlen(name) - 1] = '\0';

    printf("Choose from the two options given, enter either 1 or 2.\n");

    printf("Press enter to start.");
    scanf("%c");

    printf("\n...\n");
    
    printf("You are running for you life down a long dark hallway. A huge terrifing something is behind you. You scream. You wake up from your dream shaking, your t-shirt is soaked with cold sweat...\n");
    printf("You tell youself it is just a dream and you switch on your lamp to look around you, and find nothing. You could go downstairs to the kitchen to find something to eat, or you can try to go back to sleep in the bed, So what do you do %s?\n", name);
    printf("Option: ");
    scanf("%d", &option);

    while (1 <= option <= 2 && gamerun){

        if (option == 1){
            printf("\nOn the way you pass through the dining room, a find a bookcase. You find two books named 'Little children's sleep remedies' and 'Goosebumps'. Which book do you choose %s.\n", name);
            
            printf("Option: ");
            scanf("%d", &option);

            while (1 <= option <= 2 && gamerun){
                    
                if (option == 1){
                    printf("\nSo you are a baby. Okay let's cuddle up and go to bed hugging a teddy bear and reading little children's sleep remedies. Goodnight %s!\n", name);
                    gamerun = false;
                    break;

                }
                else if (option == 2){
                    printf("\nOf Course. Scary is for grown ups, right? You look at the cover of the book and want to read it so badly, you go back to your bed ignoring the creaks on the hallway of you house. You hop on the bed. Do you really want to read the book?\n");

                    printf("Option: ");
                    scanf("%d", &option);

                    while (1 <= option <= 2 && gamerun){
                    
                        if (option == 1){
                            printf("\nYou start reading the book. As you go on reading you notice it repeats your history, everything you experienced right uptil now, you start questioning yourself. Hah. No, no! He is in your head. The demon, which chased you from you dream he is real, you start thinking back, It's too late now!\n");
                            gamerun = false;
                            break;

                        }
                        else if (option == 2){
                            printf("\nWell people really get scared for these books. Goodnight!\n");
                            gamerun = false;
                            break;
                        }
                        else{
                            printf("Incorrect option, choose again: ");
                            scanf("%d", &option);
                        }
                    }
                }
                else{
                    printf("Incorrect option, choose again: ");
                    scanf("%d", &option);
                }
            }

        }
        else if (option == 2){
            printf("\nYou put yourself to bed, and you close your eyes, but you just can't sleep, minutes pass by. It's 3.00 in the morning. You look at the clock, tick tock, tick tock, it says. You hear the sound fading into a distance. You know it is really happening. It might be wise not to find where the sound is fading to. So %s, do you want to follow the fading sound, or do you want to to sleep.\n", name);

            printf("Option: ");
            scanf("%d", &option);

            while (1 <= option <= 2 && gamerun){
                    
                if (option == 1){
                    printf("\nNot afraid are we. Okay, lets start finding what is bothering you so much. You get out of you bed but you can't feel you legs. You try moving them, but you get no response from your legs. You look at your legs and the next second you see creepy monster with tentacles holding onto your legs slowly eating them away.\n");
                    gamerun = false;
                    break;

                }
                else if (option == 2){
                    printf("\nHmm. Wise choice, It's better to go to sleep. The sound might just go away. Will it though? You wake up! Glancing at the surrounding, trying to realize what just happend. You slightly remember a scary night, but no creepy monster to be seen. You look at the clock, it's 3.00 in the morning. Weird isn't it?, Or is it? You just realize the monster is in your head eating you brains away. Slowly engulfing your whole body.\n");
                    gamerun = false;
                    break;
                }
                else{
                    printf("Incorrect option, choose again: ");
                    scanf("%d", &option);
                }
            }
        }
        else{
            printf("Incorrect option, choose again: ");
            scanf("%d", &option);
        }
    }

    printf("\nThanks for playing %s\n", name);
    printf("Goodnight!\n");

    return 0;
}