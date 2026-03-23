#include <stdio.h>

int main() {
    double num1, num2, result;
    char operator;

    printf("=== Simple Calculator ===\n\n");

    printf("Enter First  Number : ");
    scanf("%lf", &num1);

    printf("Enter Operator (+, -, *, /) : ");
    scanf(" %c", &operator);

    printf("Enter Second Number : ");
    scanf("%lf", &num2);

    printf("\n=== Result ===\n");

    // Switch to perform operation
    switch (operator) {
        case '+':
            result = num1 + num2;
            printf("%.2lf + %.2lf = %.2lf\n", num1, num2, result);
            break;
        case '-':
            result = num1 - num2;
            printf("%.2lf - %.2lf = %.2lf\n", num1, num2, result);
            break;
        case '*':
            result = num1 * num2;
            printf("%.2lf * %.2lf = %.2lf\n", num1, num2, result);
            break;
        case '/':
            if (num2 == 0) {
                printf("Error: Division by Zero is not allowed!\n");
            } else {
                result = num1 / num2;
                printf("%.2lf / %.2lf = %.2lf\n", num1, num2, result);
            }
            break;
        default:
            printf("Error: Invalid Operator! Use +, -, *, /\n");
    }

    return 0;
}
