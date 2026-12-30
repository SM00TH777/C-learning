/* Paper 1, Q.2(b), and Paper 2, Q.2(b): switch-case calculator.
   Compile: gcc calculator_switch.c -o calculator_switch
*/
#include <stdio.h>

int main(void)
{
    char op;
    double num1, num2;

    printf("Enter an operator (+, -, *, /): ");
    if (scanf(" %c", &op) != 1) {
        fprintf(stderr, "Could not read the operator.\n");
        return 1;
    }
    printf("Enter two operands: ");
    if (scanf("%lf %lf", &num1, &num2) != 2) {
        fprintf(stderr, "Enter two numbers.\n");
        return 1;
    }

    switch (op) {
        case '+':
            printf("%.2f + %.2f = %.2f\n", num1, num2, num1 + num2);
            break;
        case '-':
            printf("%.2f - %.2f = %.2f\n", num1, num2, num1 - num2);
            break;
        case '*':
            printf("%.2f * %.2f = %.2f\n", num1, num2, num1 * num2);
            break;
        case '/':
            if (num2 == 0.0) {
                printf("Error: Division by zero is not allowed.\n");
            } else {
                printf("%.2f / %.2f = %.2f\n", num1, num2, num1 / num2);
            }
            break;
        default:
            printf("Error: Invalid operator.\n");
    }

    return 0;
}
