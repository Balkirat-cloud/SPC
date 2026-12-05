#include <stdio.h>

int main(){

int employid;

char nameinitial;

float basicsalary, bonuspercentage, finalsalary, bonus;

scanf("%d % %f %f",&employid, &nameinitial, &basicsalary, &bonuspercentage);

bonus=basicsalary* bonuspercentage/100;

finalsalary=basicsalary+bonus;

printf("%d\n%c\n%.2f\n%.2f\n%.2f\n",employid, nameinitial, basicsalary, bonus, finalsalary);

return 0;