/* Paper 3, Q.1(a): accept two numbers and display their product.
   Compile: gcc product_two.c -o product_two
*/
#include <stdio.h>

int main(void)
{
    int num1, num2;

    printf("Enter first number: ");
    if (scanf("%d", &num1) != 1) {
        fprintf(stderr, "Enter a valid integer.\n");
        return 1;
    }
    printf("Enter second number: ");
    if (scanf("%d", &num2) != 1) {
        fprintf(stderr, "Enter a valid integer.\n");
        return 1;
    }

    printf("Product = %lld\n", (long long)num1 * num2);
    return 0;
}
