#include<stdio.h> 
 
int main(){
     int array[10] = {1 , 2,9 ,4, 5, 3, 9, 5 , 9,9 } ; 
    //  printf("%d" , array[0]) ; 
    //  printf("%d" , array[9]) ; 
    // traversal
    //  for(int i = 0 ; i <=9 ;i++){
    //     printf("Element at index %d is %d\n" , i , array[i] ) ; 
    //  }

    // linear search 
    // for(int i = 0 ; i <= 9 ; i++){
    //     if(array[i] == 5){
    //         printf("%d\n" , i)  ; 
            
    //     }
    // }

    // 
    // for(int i = 9 ; i >= 0 ; i--){
    //     printf("Element at index %d is %d\n" , i , array[i] ) ; 
    // }
    // for(int i = 0 ; i <= 9 ; i++){
    //     if(array[i] == 5){
    //         printf("%d\n" , i)  ;
    //         break;            
    //     }
    // }
    // int cnt = 0 ; 
    // for(int i = 0 ; i <=9 ; i++){
    //     if(array[i] == 9 ){
    //         cnt++ ; 
    //     }
    // }
    // printf("%d" , cnt) ; 


   //    printf("%d" , array[0]) ; 
   //   printf("%d" , array[9]) ; 
    
   //   for(int i = 0 ; i <=9 ;i++){
   //      printf("Element at index %d is %d\n" , i , array[i] ) ; 
   //   }
   
   // size of array

   // int size = sizeof(array) / sizeof(array[0] ) ;
   // for(int i = 0 ; i < size ; i++){
   //    printf("%d" , array[i]) ; 
   // }
   // printf("%d" , size) ; 

   int arr[3][3] = { {1 ,2 ,3} ,
                     {4 , 5 ,6} , 
                     {7 , 8 , 9}

         } ; 
         // 6 , 15 , 24 
   // int size = sizeof(arr) / sizeof(arr[0] ) ; 
   // for(int i = 0 ; i < size ; i++){
   //    int sizee = sizeof(arr[0] ) / sizeof(arr[0][0]) ; 
   //    for(int j = 0 ; j < sizee ; j++){
   //       printf("%d " , arr[i][j] ) ; 
   //    }
   //    printf("\n") ; 
   // }
   // int size = sizeof(arr) / sizeof(arr[0] ) ; 
   // for(int i = 0 ; i < size ; i++){
   //    int sizee = sizeof(arr[0] ) / sizeof(arr[0][0]) ; 
   //    for(int j = sizee -1 ; j >=0 ; j--){
   //       printf("%d " , arr[i][j] ) ; 
   //    }
   //    printf("\n") ; 
   // }

//    int size = sizeof(arr) / sizeof(arr[0] ) ; 
   
//    for(int i = 0 ; i < size ; i++){
//       int sizee = sizeof(arr[0] ) / sizeof(arr[0][0]) ; 
//       // 1 2 3 
//       int sum = 0 ; 
//       for(int j =0 ; j < sizee ; j++){
//           sum = sum + arr[i][j] ;
//       }
//       printf("%d " , sum) ; 
//    }
//     return 0;
// }


}