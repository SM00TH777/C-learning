/* Paper 1, Q.2(a): factorial using recursion.
   Compile: gcc factorial_recursive.c -o factorial_recursive
*/
#include <stdio.h>

static unsigned long long factorial(int n)
{
    if (n <= 1) {
        return 1;
    }
    return (unsigned long long)n * factorial(n - 1);
}

int main(void)
{
    int n;

    printf("Enter a non-negative integer (0-20): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 20) {
        fprintf(stderr, "Enter an integer from 0 to 20.\n");
        return 1;
    }

    printf("Factorial of %d = %llu\n", n, factorial(n));
    return 0;
}
