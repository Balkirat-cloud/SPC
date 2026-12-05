#include <stdio.h>

int main()
{
    int marks;
    char grade;

    // Input marks
    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    // Calculate grade using if-else
    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks!\n");
        return 0;
    }
    else if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else
        grade = 'F';

    // Display grade
    printf("Your grade is: %c\n", grade);

    // Display grade remarks using switch-case
    switch (grade)
    {
        case 'A':
            printf("Remarks: Excellent!\n");
            break;
        case 'B':
            printf("Remarks: Very Good!\n");
            break;
        case 'C':
            printf("Remarks: Good!\n");
            break;
        case 'D':
            printf("Remarks: Needs Improvement.\n");
            break;
        case 'F':
            printf("Remarks: Fail. Work Hard!\n");
            break;
    }

    return 0;
}
