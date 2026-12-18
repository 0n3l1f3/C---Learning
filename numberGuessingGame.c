#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <time.h>

//create a number guessing game
//user input number between 1 -10
//random number generate between 1 -10
//user win if they gusee the correct number
//uf not user keep guessing 

bool compareNumbers(int guessed, int random);


int main(){

    int guessedNumber = 0;
    int randomNumber = 0;
    int max = 10;
    int min = 1;
    int lossCondition = true;

    srand(time(NULL));
    printf("Welcome to the number guessing game\n");
    while(lossCondition){
        printf("Please guess a number between 1 -10: ");
        scanf("%d",&guessedNumber);
        randomNumber = (rand() % (max -min)) + min;
        lossCondition = compareNumbers(guessedNumber,randomNumber);
        if(lossCondition){
            printf("Wrong guess. Guess again\n");
        }
        continue;
    };


    printf("\n");

    printf("You WON!!!");
    printf("Guessed number is: %d\n", guessedNumber);
    printf("Random number is: %d\n", randomNumber);


    return 0;
}

bool compareNumbers(int guessed, int random){
    if(guessed == random){
        return false;
    }else{
        return true;
    }
}