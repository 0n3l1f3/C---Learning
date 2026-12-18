#include <stdio.h>
#include <stdbool.h>
#include<time.h>
#include <stdlib.h>

//random guesser between 1 to 3
//guess

int guessedSign();
int userSign();
void comparesign(int guessedSign, int userSign);

int main(){
    srand(time(NULL));

    int random = 0;
    int guess = 0;

    printf("*** ROCK PAPER SCISSOR Game ***\n");
    random = guessedSign();
    guess = userSign();


    switch(guess){
        case 1:
            printf("You picked ROCK\n");
            break;
        case 2:
            printf("You picked PAPER\n");
            break;
        case 3:
            printf("You picked SCISSOR\n");
            break;

    }

     switch(random){
        case 1:
            printf("Computer picked ROCK\n");
            break;
        case 2:
            printf("Computer picked PAPER\n");
            break;
        case 3:
            printf("Computer picked SCISSOR\n");
            break;

    }

    comparesign(random, guess);

    return 0;
}

int userSign(){
    int choice = 0;

    do{
        printf("Pick an option\n");
        printf("1.Rock\n");
        printf("2.Paper\n");
        printf("3.Scissor\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
    }while(choice < 0 || choice > 3);

    return choice;
} 

int guessedSign(){
    return (rand() % ( 3-1)) + 1;
}

void comparesign(int guessedSign, int userSign){
    if(userSign == guessedSign){
        printf("It's a TIE!");
    }
    else if((userSign == 1 && guessedSign ==3) ||
            (userSign ==2 && guessedSign == 1)||
            (userSign ==3 && guessedSign ==2))
            {
        printf("You WIN!");
    }else{
        printf("You LOSE");
    }
}