/* Correlation and regression of demand on price.
   Compile: gcc correlation.c -o correlation -lm
   Run: ./correlation
*/
#include <math.h>
#include <stdio.h>

int main(void)
{
    double price[] = {22, 24, 26, 28, 30, 32, 34, 36, 38, 40};
    double demand[] = {60, 58, 58, 50, 48, 48, 48, 42, 36, 32};
    int n = sizeof(price) / sizeof(price[0]);
    double mean_price = 0.0, mean_demand = 0.0;
    double covariance = 0.0, price_variance = 0.0, demand_variance = 0.0;
    double slope, intercept, correlation;
    int i;

    for (i = 0; i < n; i++) {
        mean_price += price[i];
        mean_demand += demand[i];
    }
    mean_price /= n;
    mean_demand /= n;

    for (i = 0; i < n; i++) {
        double p = price[i] - mean_price;
        double d = demand[i] - mean_demand;
        covariance += p * d;
        price_variance += p * p;
        demand_variance += d * d;
    }

    correlation = covariance / sqrt(price_variance * demand_variance);
    slope = covariance / price_variance;
    intercept = mean_demand - slope * mean_price;

    printf("Correlation: %.4f\n", correlation);
    printf("Regression equation: Demand = %.4f + (%.4f * Price)\n",
           intercept, slope);
    printf("Demand generally decreases as price increases.\n");
    return 0;
}
