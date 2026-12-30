/* Paper 1, Q.1(b), and Paper 3, Q.1(b): area of a circle.
   Compile: gcc circle_area.c -o circle_area
*/
#include <stdio.h>

int main(void)
{
    double radius;

    printf("Enter radius of circle: ");
    if (scanf("%lf", &radius) != 1 || radius < 0.0) {
        fprintf(stderr, "Enter a non-negative radius.\n");
        return 1;
    }

    printf("Area of circle = %.2f\n", 3.14159 * radius * radius);
    return 0;
}
