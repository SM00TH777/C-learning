/* Vector operations from the practical reference.
   Compile: gcc vector.c -o vector
   Run: ./vector
*/
#include <stdio.h>

int main(void)
{
    int x[] = {4, 6, 2, 7, 1, 8};
    int y[] = {4, 8};
    int count = sizeof(x) / sizeof(x[0]);
    int y_count = sizeof(y) / sizeof(y[0]);
    int i;

    printf("x + y: ");
    for (i = 0; i < count; i++) {
        printf("%d ", x[i] + y[i % y_count]);
    }

    printf("\nx / y: ");
    for (i = 0; i < count; i++) {
        printf("%.3f ", (double)x[i] / y[i % y_count]);
    }

    printf("\nx * y: ");
    for (i = 0; i < count; i++) {
        printf("%d ", x[i] * y[i % y_count]);
    }
    printf("\n");

    /* The shorter vector y repeats to match the length of x. */
    return 0;
}
