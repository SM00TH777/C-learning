/* Paper 1, Q.3(b), and Paper 2, Q.3(a): check a 3-digit Armstrong number.
   Compile: gcc armstrong.c -o armstrong
*/
#include <stdio.h>

int main(void)
{
    int num, original, remainder, sum = 0;

    printf("Enter a 3-digit integer: ");
    if (scanf("%d", &num) != 1 || num < 100 || num > 999) {
        fprintf(stderr, "Enter a positive 3-digit integer.\n");
        return 1;
    }

    original = num;
    while (num > 0) {
        remainder = num % 10;
        sum += remainder * remainder * remainder;
        num /= 10;
    }

    if (original == sum) {
        printf("%d is an Armstrong number.\n", original);
    } else {
        printf("%d is NOT an Armstrong number.\n", original);
    }

    return 0;
}
