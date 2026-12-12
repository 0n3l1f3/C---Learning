#include <stdio.h>
#include <stdbool.h>

int main(){
    char operator = '\0';
    double num1 = 0.0;
    double num2 = 0.0;
    double result = 0.0;

    printf("Input the first figure: ");
    scanf("%lf",&num1);
    printf("Input the operator: ");
    scanf(" %c",&operator);
    printf("Input the second figure: ");
    scanf("%lf",&num2);

    switch(operator){
        case '+':
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
            if(num2 == 0){
                printf("Invalid input, cannot divide by 0\n");
            }else{
                result = num1/ num2;
            }
         break;
    } 

    printf("The result is: %.2lf",result);

    return 0;
}