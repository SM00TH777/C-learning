/* Binomial and normal distribution calculations.
   Compile: gcc distributions.c -o distributions -lm
   Run: ./distributions
*/
#include <math.h>
#include <stdio.h>

int main(void)
{
    int tries = 5;
    double hit_probability = 0.75;
    double probability_at_least_3 = 0.0;
    double mean = 1.0, standard_deviation = 0.05, limit = 1.10;
    double z, probability_overfilled;
    int hits;

    /* Add P(X = k) for k = 3, 4, 5. */
    for (hits = 3; hits <= tries; hits++) {
        double choose = 1.0;
        int j;
        for (j = 1; j <= hits; j++) {
            choose *= (tries - j + 1.0) / j;
        }
        probability_at_least_3 += choose
            * pow(hit_probability, hits)
            * pow(1.0 - hit_probability, tries - hits);
    }

    z = (limit - mean) / standard_deviation;
    /* erfc gives the upper tail of the standard normal distribution. */
    probability_overfilled = 0.5 * erfc(z / sqrt(2.0));

    printf("Probability of at least 3 hits in 5 tries: %.6f\n",
           probability_at_least_3);
    printf("Standard score for 1.10 litres: %.2f\n", z);
    printf("Probability of overfilling: %.8f\n", probability_overfilled);
    printf("Overfilled percentage: %.6f%%\n", probability_overfilled * 100.0);
    return 0;
}
