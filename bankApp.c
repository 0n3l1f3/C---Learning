#include <stdio.h>
#include <stdlib.h>
#include  <stdbool.h>
//create a banking app with c
//the app need to withdraw
//the app need to deposit
//the app nee to view how much money in bank
//need to exit, only the program stop

float withdraw(float cAmount);
float deposit(float cAmount);


int main(){
    float amount = 0.00;
    int choice = 0;
    bool check = true;


    do{
        printf("***Bank Programme***\n");
        printf("1. Show current balance\n");
        printf("2. Deposit\n");
        printf("3. Withdraw\n");
        printf("4. Exit\n");
        printf("Pick an option: ");
        scanf("%d", &choice);

        switch(choice){
            case 1:
                printf("Your balance is: £%.2f\n", amount);
                break;
            case 2:
                printf("Your balance is: £%.2f\n", amount);
                amount = deposit(amount);
                printf("Your balance is: £%.2f\n", amount);
                break;
            case 3:
                printf("Your balance is: £%.2f\n", amount);
                amount = withdraw(amount);
                printf("Your balance is: £%.2f\n", amount);
                break;
            case 4:
                check = false;
                break;
        }
    }while(check);
    return 0;
}

float withdraw(float cAmount){
    float wAmount = 0.00;

    printf("How much would you like to withdraw? ");
    scanf("%f",&wAmount);

    if(wAmount < 0){
        printf("You can't input a negative amount\n");
        return cAmount;
    }else{
        cAmount = cAmount - wAmount; 
        printf("Successful withdrawal\n");
        return cAmount;
    }
}

float deposit(float cAmount){
    float dAmount = 0.00;

    printf("How much would you like to deposit? ");
    scanf("%f",&dAmount);

    if(dAmount < 0){
        printf("You can't input a negative amount\n");
        return cAmount;
    }else{
        cAmount = cAmount + dAmount; 
        printf("Successful deposit\n");
        return cAmount;
    }
}
