/*
Q4. Write a C program to check whether a year is a leap year. A year is a leap
year if it is divisible by 4 and not by 100, or if it is divisible by 400.
Hint: combine the conditions with && and ||, and use brackets.

*/

#include <stdio.h>

int main() {
    int year;

    // Ask the user to enter a year
    printf("Enter a year: ");
    scanf("%d", &year);

    // Check leap year condition
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        printf("%d is a leap year.\n", year);
    } else {
        printf("%d is not a leap year.\n", year);
    }

    return 0;
}
