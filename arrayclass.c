// #include <stdio.h>
// void display(int a[], int n)
// {
// int i;
// printf("Array elements: ");
// for (i = 0; i < n; i++)
// {
// printf("%d ", a[i]);
// }
// printf("\\n");
// }
// int main()
// {
// int a[100], n, i;
// printf("Enter number of elements: ");
// scanf("%d", &n);
// printf("Enter %d elements: ", n);
// for (i = 0; i < n; i++)
// {
// scanf("%d", &a[i]);
// }
// display(a, n);
// return 0;
// }

#include <stdio.h>
#include <limits.h>
int findSecondLargest(int a[], int n, int *largest, int *second)
{
int i, foundSecond = 0;
*largest = a[0];
for (i = 1; i < n; i++)
{
if (a[i] > *largest)
{
*second = *largest;
*largest = a[i];
foundSecond = 1;
}
else if (a[i] < *largest)
{
if (!foundSecond || a[i] > *second)
{
*second = a[i];
foundSecond = 1;
}
}
}
return foundSecond;
}
int main()
{
int a[100], n, i, largest, second;
printf("Enter number of elements: ");
scanf("%d", &n);
if (n < 1 || n > 100)
{
printf("Invalid size");
return 0;
}
printf("Enter elements: ");
for (i = 0; i < n; i++)
scanf("%d", &a[i]);
if (findSecondLargest(a, n, &largest, &second))
printf("Largest = %d\nSecond largest = %d", largest, second);
else
printf("Largest = %d\nSecond-largest distinct element does not exist", largest);
return 0;
}                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                   