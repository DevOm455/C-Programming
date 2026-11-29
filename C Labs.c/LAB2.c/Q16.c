// 16. Take marks and print 1 if the student passed (marks 40 or more), otherwise 0.

#include <stdio.h>

int main()
{
    int marks;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    printf("%d", marks >= 40);

    return 0;
}