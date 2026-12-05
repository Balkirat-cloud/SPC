// #include <stdio.h>

// int main() {
//     int count, i;
//     int numbers[100];

//     printf("How many numbers do you want to enter? ");
//     scanf("%d", &count);
//     printf("Enter %d numbers:\n", count);
//     for (i = 0; i < count; i++) {
//         printf("Number %d: \n", i + 1);
//         scanf("%d", &numbers[i]);
//     }
//     printf("You entered: \n");
//     for (i = 0; i < count; i++) {
//         printf("%d ", numbers[i]);
//     }
//     printf("inreverse: \n");
//     for (i = count - 1; i >= 0; i--) {
//         printf("%d ", numbers[i]);
//     }
//     printf("\n");
//     return 0;
// }


// #include <stdio.h>

// int main() {
//     int n, i, sum = 0;

//     printf("Enter number of elements: ");
//     scanf("%d", &n);

//     int arr[n];
//     printf("Enter %d numbers:\n", n);
//     for (i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//         sum += arr[i];
//     }
//     printf("Sum = %d\n", sum);
//     return 0;
// }


// #include <stdio.h>

// int main() {
//     int arr1[100], arr2[100];
//     int i, n;

//     printf("Copy the elements one array into another array :\n");
//     printf("----------------------------------------------------\n");
//     printf("Input the number of elements to be stored in the array :");
//     scanf("%d", &n);
//     printf("Input %d elements in the array :\n", n);
//     for (i = 0; i < n; i++) {
//         printf("element - %d : ", i);
//         scanf("%d", &arr1[i]);
//     }
//     for (i = 0; i < n; i++) {
//         arr2[i] = arr1[i];
//     }
//     printf("\nThe elements stored in the first array are :\n");
//     for (i = 0; i < n; i++) {
//         printf("% 5d", arr1[i]);
//     }
//     printf("\n\nThe elements copied into the second array are :\n");
//     for (i = 0; i < n; i++) {
//         printf("% 5d", arr2[i]);
//     }
//     printf("\n");

//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int n, count;

//     printf("Input the number of elements to be stored in the array: ");
//     scanf("%d", &n);

//     int arr[n];
//     printf("Input %d elements in the array :\n", n);
//     for (int i = 0; i < n; i++) {
//         printf("element - %d : ", i);
//         scanf("%d", &arr[i]);
//     }

//     printf("\nThe unique elements found in the array are:\n");
//     for (int i = 0; i < n; i++) {
//         count = 0;
//         for (int j = 0; j < n; j++) {
//             if (i != j && arr[i] == arr[j]) {
//                 count++;
//                 break;
//             }
//         }
//         if (count == 0) {
//             printf("%d ", arr[i]);
//         }
//     }
//     printf("\n");

//     return 0;
// }


#include <stdio.h>

int main() {
    int n;

    printf("Input the number of elements to be stored in the array : ");
    scanf("%d", &n);

    int arr[n],even[n],odd[n];
    int evenCount=0,oddCount=0;

    printf("Input %d elements in the array :\n", n);
    for (int i=0; i<n;i++) {
        printf("element-%d:",i);
        scanf("%d", &arr[i]); }
    for (int i=0; i<n; i++) {
        if (arr[i] % 2 == 0) {
            even[evenCount] = arr[i];
            evenCount++;
        } else {
            odd[oddCount] = arr[i];
            oddCount++;
        }
    }
    printf("\nThe Even elements are:\n");
    for (int i=0; i < evenCount; i++) {
        printf("%d ", even[i]);
    }
    printf("\nThe Odd elements are :\n");
    for (int i=0; i<oddCount; i++) {
        printf("%d ", odd[i]);
    }
    printf("\n");

    return 0;
}
