/* Pearson and moment skewness for the hospital-stay data.
   Compile: gcc skewness.c -o skewness -lm
   Run: ./skewness
*/
#include <math.h>
#include <stdio.h>

int main(void)
{
    double x[] = {4, 4, 12, 18, 9, 6, 12, 3, 6, 15, 7,
                  3, 55, 1, 10, 13, 5, 7, 1, 23, 9};
    int n = sizeof(x) / sizeof(x[0]);
    double mean = 0.0, variance = 0.0, third_moment = 0.0;
    int i;

    for (i = 0; i < n; i++) mean += x[i];
    mean /= n;

    for (i = 0; i < n; i++) {
        double difference = x[i] - mean;
        variance += difference * difference;
        third_moment += difference * difference * difference;
    }
    variance /= n;
    third_moment /= n;

    /* The reference chooses 4 as the mode; the data has tied modes. */
    printf("Mean: %.4f\n", mean);
    printf("Population standard deviation: %.4f\n", sqrt(variance));
    printf("Karl Pearson skewness (using mode 4): %.4f\n",
           (mean - 4.0) / sqrt(variance));
    printf("Moment skewness: %.4f\n",
           third_moment / pow(variance, 1.5));
    printf("Positive skewness means a longer tail on the right.\n");
    return 0;
}
