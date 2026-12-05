#include <stdio.h>
void main ()
{

    char name[50];
    int age;
    float mark1, mark2, mark3;
    float total, percentage;

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks of subject 1: ");
    scanf("%f", &mark1);

    printf("Enter marks of subject 2: ");
    scanf("%f", &mark2);

    printf("Enter marks of subject 3: ");
    scanf("%f ", &mark3);

    total = mark1 + mark2 + mark3;
    percentage = total/3;

    printf("\n============================================================= \n");
    printf("                      STUDENT DETAILS \n");
    printf("============================================================= \n\n");

    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Subject 1: %.2f\n", mark1);
    printf("Subject 3: %.2f\n", mark3);
    printf("Subject 2: %.2f\n", mark2);
    printf("--------------------------------------------------------------\n");
    printf("Total Marks: %.2f / 300\n", total);
    printf("Percentage 3: %.2f %% \n", percentage);
    
}