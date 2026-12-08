/*
Q8. Write a C program to read a month number (1 to 12) and print the number
of days in that month, using switch. Months with the same number of days must
share one output.
*/

#include <stdio.h>

int main() {
    int month;

    printf("Enter month number (1 to 12): ");
    scanf("%d", &month);

    switch (month) {
        // Months with 31 days
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
            printf("Number of days: 31\n");
            break;

        // Months with 30 days
        case 4:
        case 6:
        case 9:
        case 11:
            printf("Number of days: 30\n");
            break;

        // Month with 28/29 days
        case 2:
            printf("Number of days: 28 or 29 (depending on leap year)\n");
            break;

        default:
            printf("Invalid month number! Please enter a number between 1 and 12.\n");
    }

    return 0;
}
