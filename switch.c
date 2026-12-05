#include <stdio.h>

int main() {
    int month;
    int year;

    printf("Enter month number (1-12): ");
    scanf("%d", &month);

    switch (month) {
        case 1: 
        case 3: 
        case 5: 
        case 7: 
        case 8: 
        case 10: 
        case 12:
            printf("Total number of days: 31\n");
            break;

        
        case 4:  
        case 6: 
        case 9:  
        case 11: 
            printf("Total number of days: 30\n");
            break;

    
        case 2:
            printf("Enter the year: ");
            scanf("%d", &year);
            
            
            if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
                printf("Total number of days: 29 (Leap Year)\n");
            } else {
                printf("Total number of days: 28\n");
            }
            break;

        
        default:
            printf("Invalid input! Please enter a month number between 1 and 12.\n");
    }

    return 0;
}
