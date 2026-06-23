#include <stdio.h>

int main(){
    double num1, num2, result;
    char op;

    printf("Enter first number:");
    scanf("%lf", &num1);

    printf("Enter an Operator (+, -, *, /):");
    scanf("%c", &op);

    printf("Enter second number");
    scanf("%lf" , &num2);

    switch(op){
        case '+':
        result = num1 + num2;
        printf("result1 = %.2f\n", result);
        break;

        case '-':
        result = num1 - num2;
        printf("result1 = %.2f\n", result);
        break;

        case '*':
        result = num1 - num2;
        printf("result1 = %.2f\n", result);
        break;

        case '/':
        if (num2 !=0)
        printf("Result = %.2f\n", num1 / num2);
        else
        printf("Error: division by zero\n");
        break;

        default:
        printf("Error: invalod operator\n");

        return 0;

    
    }


}
