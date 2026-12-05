// #include <stdio.h>

// struct Employee {
//     int id;
//     char name[50];
//     float basic, hra, da, gross;
// };

// int main() {
//     struct Employee e;

//     printf("Enter ID, Name, and Basic Salary:\n");
//     scanf("%d %s %f", &e.id, e.name, &e.basic);

//     e.hra = 0.20 * e.basic;
//     e.da = 0.10 * e.basic;
//     e.gross = e.basic + e.hra + e.da;

//     printf("\nID: %d\nName: %s\nBasic Salary: %.2f\nHRA: %.2f\nDA: %.2f\nGross Salary: %.2f", e.id, e.name, e.basic,e.hra, e.da, e.gross);

//     return 0;
// }

// #include <stdio.h>

// struct Product {
//     int id, qty;
//     char name[50];
//     float price, total,discount;
// };

// int main() {
//     struct Product p;

//     printf("Enter Product ID, Name, Price per unit, and Quantity:\n");
//     scanf("%d %s %f %d", &p.id, p.name, &p.price, &p.qty);
//     p.discount = p.price/10; 
//     p.total = p.price * p.qty;

//     if (p.total > 5000) {
//         p.total = p.total - (0.10 * p.total);
//     }

//     printf("\nProduct ID: %d\nName: %s\nPrice: %.2f\nQuantity: %d\nFinal Bill: %.2f\nDiscount: %.2f\n", p.id, p.name, p.price, p.qty, p.total,p.discount);

//     return 0;
// }




/*A teacher wants to calculate the result of a student. The student record contains roll number, name, and marks in three subjects.
Write a C program using a structure Student to store the details of one student. Calculate the total marks, percentage, and display the student's result.*/
#include <stdio.h>

struct Student {
    int roll_no;
    char name[50];
    int marks[3];
    int total;
    float percentage;
};

int main() {
    struct Student s;

    printf("Enter Roll Number: ");
    scanf("%d", &s.roll_no);

    printf("Enter Name: ");
    scanf("%49s", s.name);

    printf("Enter marks in three subjects:\n");
    s.total = 0;

    for (int i = 0; i < 3; i++) {
        scanf("%d", &s.marks[i]);
        s.total = s.total + s.marks[i];
    }

    s.percentage = (s.total / 300.0) * 100;

    printf("\nStudent Result\n");
    printf("Roll No. : %d\n", s.roll_no);
    printf("Name : %s\n", s.name);
    printf("Total Marks : %d\n", s.total);
    printf("Percentage : %.2f%%\n", s.percentage);

    if (s.percentage >= 40) {
        printf("Result : Pass\n");
    } else {
        printf("Result : Fail\n");
    }

    return 0;
}
