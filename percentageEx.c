#include <stdio.h>
int main()
{
    float marks_obtained,total_marks ,percentage;
    printf("Enter obtained marks: ");
    scanf("%f",&marks_obtained);

    printf(" Enter total marks:  ");
    scanf("%f",&total_marks);

    percentage=(marks_obtained/total_marks)*100;

    printf("percentage=%.2f%%",percentage);
    return 0;
    
}