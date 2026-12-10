/*
 Q 2. Write a C program to read a date in the form dd/mm/yyyy using one scanf, and print it as ddmm-yyyy. The day and month must always have two digits.
Example:
Input : 15/08/2026 Output: Date in new format: 15-08-2026
Input : 5/8/2026 Output: Date in new format: 05-08-2026
*/

#include <stdio.h>

int main() {
    int day, month, year;

    printf("Enter date (dd/mm/yyyy): ");
    // Read day, month, and year separated by '/' using a single scanf
    scanf("%d/%d/%d", &day, &month, &year);

    // %02d pads single-digit numbers with a leading zero to ensure 2 digits
    printf("Date in new format: %02d-%02d-%04d\n", day, month, year);

    return 0;
}
