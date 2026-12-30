/* Paper 3, Q.3(a): determine whether a number is prime.
   Compile: gcc prime_check.c -o prime_check
*/
#include <stdio.h>

int main(void)
{
    int num, i, is_prime = 1;

    printf("Enter a positive integer: ");
    if (scanf("%d", &num) != 1) {
        fprintf(stderr, "Enter a valid integer.\n");
        return 1;
    }

    if (num <= 1) {
        is_prime = 0;
    } else {
        for (i = 2; i <= num / i; i++) {
            if (num % i == 0) {
                is_prime = 0;
                break;
            }
        }
    }

    if (is_prime) {
        printf("%d is a Prime number.\n", num);
    } else {
        printf("%d is NOT a Prime number.\n", num);
    }

    return 0;
}
