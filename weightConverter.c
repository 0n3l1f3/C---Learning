#include <stdio.h>

int main(){

    int choice = 0;
    float pound = 0.0f;
    float kilograms = 0.0f;

    printf("Weight Converter calculator\n");
    printf("1. Pound --> Kilograms\n");
    printf("2. Kilograms --> Pound\n");
    printf("Please pick your option: ");
    scanf("%d",&choice);
    printf("\n");


    //kg X 2.205 = lb

    if(choice == 1){
        printf("Enter current weight in pound: " );
        scanf("%f", &pound);

        printf("You weight in pound is %.2f lb\n", pound);

        kilograms = pound/2.205f;

        printf("Your weight in kilograms is %.2f kg", kilograms);
    }
    else if(choice == 2){
        printf("Enter current weight in kilograms (kg): " );
        scanf("%f", &kilograms);

        printf("You weight in kilograms is %.2f kg\n", kilograms);

        pound = kilograms*2.205f;

        printf("Your weight in pound is %.2f lb", pound);
    }
    else{
        printf("Picked an invalid option");
    }
    return 0;
}