/* Small text-based histogram and bar/pie summaries.
   Compile: gcc charts.c -o charts
   Run: ./charts
*/
#include <stdio.h>

int main(void)
{
    int tv[] = {25, 41, 27, 32, 43, 66, 35, 31, 15, 5,
                34, 26, 32, 38, 16, 30, 38, 30, 20, 21};
    const char *brands[] = {"Samsung", "Oppo", "Apple"};
    int college_a[] = {590, 880, 100};
    int college_b[] = {800, 750, 150};
    int bins[7] = {0};
    int count = sizeof(tv) / sizeof(tv[0]);
    int i;

    for (i = 0; i < count; i++) {
        int bin = tv[i] / 10;
        if (bin > 6) bin = 6;
        bins[bin]++;
    }

    printf("Weekly TV viewing time histogram\n");
    for (i = 0; i < 7; i++) {
        printf("%2d-%2d hours: ", i * 10, i == 6 ? 70 : (i + 1) * 10);
        while (bins[i]-- > 0) printf("*");
        printf("\n");
    }

    printf("\nMobile users by college\n");
    printf("Brand       College A  College B\n");
    for (i = 0; i < 3; i++) {
        printf("%-11s %-10d %d\n", brands[i], college_a[i], college_b[i]);
    }

    printf("\nCollege A pie-chart shares (percent)\n");
    for (i = 0; i < 3; i++) {
        printf("%-8s %.1f%%\n", brands[i], college_a[i] * 100.0 / 1570.0);
    }
    printf("(Each * in the histogram represents one person.)\n");
    return 0;
}
