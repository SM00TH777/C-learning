/* Paper 1, Q.3(a): store and display marks using array indices.
   Compile: gcc student_marks.c -o student_marks
*/
#include <stdio.h>

int main(void)
{
    int marks[5];
    int i;

    marks[0] = 78;
    marks[1] = 85;
    marks[2] = 69;
    marks[3] = 92;
    marks[4] = 74;

    printf("Marks of 5 students:\n");
    for (i = 0; i < 5; i++) {
        printf("Student %d: %d\n", i + 1, marks[i]);
    }

    return 0;
}
