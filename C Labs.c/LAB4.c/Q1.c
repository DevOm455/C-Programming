/*
Q1. Write a C program to read an integer, a float and a character in one scanf, and print them with
labels. Print the float with 2 decimal places
*/

#include <stdio.h>

int main() {
    int num;
    float dec;
    char ch;

    printf("Enter an integer, a float, and a character (separated by spaces): ");
    
    // Notice the space before %c to skip any leftover whitespace/newline
    scanf("%d %f %c", &num, &dec, &ch);

    printf("\n--- Output ---\n");
    printf("Integer: %d\n", num);
    printf("Float: %.2f\n", dec);
    printf("Character: %c\n", ch);

    return 0;
}
