/* Mean, median, mode, quartiles, range, and population SD.
   Compile: gcc central.c -o central -lm
   Run: ./central
*/
#include <math.h>
#include <stdio.h>

int main(void)
{
    /* Already sorted to keep the median and quartile steps clear. */
    int height[] = {60, 61, 61, 62, 63, 63, 64, 64, 64, 64, 64, 65, 66};
    int count = sizeof(height) / sizeof(height[0]);
    int i, mode = height[0], best_count = 0;
    double sum = 0.0, mean, variance = 0.0;
    double q1 = (height[2] + height[3]) / 2.0;
    double median = height[count / 2];
    double q3 = height[9];

    for (i = 0; i < count; i++) sum += height[i];
    mean = sum / count;

    for (i = 0; i < count; i++) {
        int current_count = 0;
        int j;
        for (j = 0; j < count; j++) {
            if (height[j] == height[i]) current_count++;
        }
        if (current_count > best_count) {
            best_count = current_count;
            mode = height[i];
        }
        variance += (height[i] - mean) * (height[i] - mean);
    }
    variance /= count; /* population variance */

    printf("Mean: %.4f\n", mean);
    printf("Median: %.1f\n", median);
    printf("Mode: %d\n", mode);
    printf("Q1: %.1f\nQ2 (median): %.1f\nQ3: %.1f\n", q1, median, q3);
    printf("Range: %d\n", height[count - 1] - height[0]);
    printf("Quartile deviation: %.2f\n", (q3 - q1) / 2.0);
    printf("Population variance: %.4f\n", variance);
    printf("Population standard deviation: %.4f\n", sqrt(variance));
    return 0;
}
