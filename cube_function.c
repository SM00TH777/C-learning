/* Paper 3, Q.3(b): calculate a number's cube using a function.
   Compile: gcc cube_function.c -o cube_function
*/
#include <stdio.h>

static long long cube(int n)
{
    return (long long)n * n * n;
}

int main(void)
{
    int num;

    printf("Enter an integer: ");
    if (scanf("%d", &num) != 1) {
        fprintf(stderr, "Enter a valid integer.\n");
        return 1;
    }

    printf("Cube of %d is: %lld\n", num, cube(num));
    return 0;
}
