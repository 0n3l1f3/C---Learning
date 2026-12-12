#include <stdio.h>

int main(){
    char choice = '\0';
    float celsius = 0.0f;
    float fahrenheit = 0.0f;

    //°F = (°C × 9/5) + 32
    printf("Temperature converter\n");
    printf("Celsisu (C) and Fahrenheit (F)\n");
    printf("Please pick an option, C or F: ");
    scanf("%c",&choice);

    if(choice == 'C'){
        printf("Celsius to Fahrenheit\n");
        printf("Input Temperature in Celsius: ");
        scanf("%f",&celsius);
        fahrenheit = (celsius*9/5)+32;
        printf("Temperature in Fahrenheit is %.2f", fahrenheit);
    }else if( choice  == 'F'){
        printf("Fahrenheit to Celsius\n");
        printf("Input Temperature in Fahrenheit: ");
        scanf("%f",&fahrenheit);
        celsius = fahrenheit -32 /(9/5);
        printf("Temperature in Celsius is %.2f", celsius); 
    }else{
        printf("Invalid input");
    }


    return 0;
}
    