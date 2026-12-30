/* Paper 3, Q.2(a): maximum using conditional operator and if-else.
   Compile: gcc maximum_conditional_ifelse.c -o maximum_conditional_ifelse
*/
#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter two numbers: ");
    if (scanf("%d %d", &a, &b) != 2) {
        fprintf(stderr, "Enter two integers.\n");
        return 1;
    }

    printf("(Conditional Operator) Maximum = %d\n", (a > b) ? a : b);
    if (a > b) {
        printf("(if-else) Maximum = %d\n", a);
    } else if (b > a) {
        printf("(if-else) Maximum = %d\n", b);
    } else {
        printf("(if-else) Both numbers are equal: %d\n", a);
    }

    return 0;
}
