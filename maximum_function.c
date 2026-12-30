/* Paper 2, Q.3(b): maximum of two numbers using a function.
   Compile: gcc maximum_function.c -o maximum_function
*/
#include <stdio.h>

static int find_maximum(int a, int b)
{
    return (a > b) ? a : b;
}

int main(void)
{
    int x, y;

    printf("Enter two numbers: ");
    if (scanf("%d %d", &x, &y) != 2) {
        fprintf(stderr, "Enter two integers.\n");
        return 1;
    }

    printf("Maximum number is: %d\n", find_maximum(x, y));
    return 0;
}
