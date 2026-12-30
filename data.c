/* Simple data-frame examples using C structures.
   Compile: gcc data.c -o data
   Run: ./data
*/
#include <stdio.h>

struct StateYield {
    const char *state;
    int yield;
};

int main(void)
{
    struct StateYield wheat[] = {
        {"Punjab", 728}, {"Haryana", 1753}, {"U.P", 1475},
        {"Gujarat", 1980}, {"Bihar", 2210}, {"Karnataka", 2270}
    };
    int count = sizeof(wheat) / sizeof(wheat[0]);
    int marks_a[] = {65, 89, 75, 95, 89};
    int marks_b[] = {52, 69, 70, 81, 85};
    int i;

    printf("State wheat yields (kg per acre):\n");
    printf("%-12s %s\n", "State", "Yield");
    for (i = 0; i < count; i++) {
        printf("%-12s %d\n", wheat[i].state, wheat[i].yield);
    }

    printf("\nStates with yield below 1500 kg per acre:\n");
    for (i = 0; i < count; i++) {
        if (wheat[i].yield < 1500) {
            printf("%s: %d\n", wheat[i].state, wheat[i].yield);
        }
    }

    printf("\nStudent marks:\nStudent  Subject A  Subject B\n");
    for (i = 0; i < 5; i++) {
        printf("%-8d %-10d %d\n", i + 1, marks_a[i], marks_b[i]);
    }
    return 0;
}
