/* Paper 2, Q.1(b): calculate simple interest.
   Compile: gcc simple_interest.c -o simple_interest
*/
#include <stdio.h>

int main(void)
{
    double principal, time, rate, interest;

    printf("Enter Principal amount: ");
    if (scanf("%lf", &principal) != 1 || principal < 0.0) {
        fprintf(stderr, "Enter a non-negative principal amount.\n");
        return 1;
    }
    printf("Enter Time (in years): ");
    if (scanf("%lf", &time) != 1 || time < 0.0) {
        fprintf(stderr, "Enter a non-negative time.\n");
        return 1;
    }
    printf("Enter Rate of interest: ");
    if (scanf("%lf", &rate) != 1 || rate < 0.0) {
        fprintf(stderr, "Enter a non-negative rate.\n");
        return 1;
    }

    interest = principal * time * rate / 100.0;
    printf("Simple Interest = %.2f\n", interest);
    return 0;
}
