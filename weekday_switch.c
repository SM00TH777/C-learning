/* Paper 3, Q.2(b): print a weekday using switch-case.
   Compile: gcc weekday_switch.c -o weekday_switch
*/
#include <stdio.h>

int main(void)
{
    int day;

    printf("Enter weekday number (1 to 7): ");
    if (scanf("%d", &day) != 1) {
        fprintf(stderr, "Enter a valid integer from 1 to 7.\n");
        return 1;
    }

    switch (day) {
        case 1: printf("Monday\n"); break;
        case 2: printf("Tuesday\n"); break;
        case 3: printf("Wednesday\n"); break;
        case 4: printf("Thursday\n"); break;
        case 5: printf("Friday\n"); break;
        case 6: printf("Saturday\n"); break;
        case 7: printf("Sunday\n"); break;
        default: printf("Invalid weekday number! Enter 1 to 7.\n");
    }

    return 0;
}
