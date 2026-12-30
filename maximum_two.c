/* Paper 1, Q.1(a): find the maximum of two numbers.
   Compile: gcc maximum_two.c -o maximum_two
*/
#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter two numbers: ");
    if (scanf("%d %d", &a, &b) != 2) {
        fprintf(stderr, "Invalid input. Enter two integers.\n");
        return 1;
    }

    if (a > b) {
        printf("Maximum number is: %d\n", a);
    } else if (b > a) {
        printf("Maximum number is: %d\n", b);
    } else {
        printf("Both numbers are equal: %d\n", a);
    }

    return 0;
}
