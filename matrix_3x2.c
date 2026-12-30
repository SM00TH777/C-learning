/* Paper 2, Q.2(a): accept and display a 3 x 2 matrix.
   Compile: gcc matrix_3x2.c -o matrix_3x2
*/
#include <stdio.h>

int main(void)
{
    int matrix[3][2];
    int i, j;

    printf("Enter elements for 3x2 matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 2; j++) {
            if (scanf("%d", &matrix[i][j]) != 1) {
                fprintf(stderr, "Enter six integers.\n");
                return 1;
            }
        }
    }

    printf("Matrix (3 x 2):\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 2; j++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}
