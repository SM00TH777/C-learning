/* Paper 2, Q.1(a): determine whether an integer is even or odd.
   Compile: gcc even_odd.c -o even_odd
*/
#include <stdio.h>

int main(void)
{
    int num;

    printf("Enter an integer: ");
    if (scanf("%d", &num) != 1) {
        fprintf(stderr, "Enter a valid integer.\n");
        return 1;
    }

    if (num % 2 == 0) {
        printf("%d is an Even number.\n", num);
    } else {
        printf("%d is an Odd number.\n", num);
    }

    return 0;
}
