// #include <stdio.h>

// void factorial(int n)
// {int fact = 1;
//     int i;
//    if(n < 0)
//     { printf("Invalid");
//     }
//     else
//     {for(i = 1; i <= n; i++)
//         { fact = fact * i;
//         }printf("%d", fact);
//     }
// }

// int main()
// {int n;
//    scanf("%d", &n);
//  factorial(n);
//   return 0;
// }


// #include <stdio.h>

// int sumDigit(int n)
// {int sum=0;
//     while(n > 0)
//     {sum=sum+n % 10;
//         n=n / 10;
//     }
//     return sum;
// }

// int main()
// {
//     int num,result;
//      scanf("%d",&num);
//      result=sumDigit(num);
//      printf("%d",result);

//       return 0;
// }




// #include <stdio.h>
// #include <math.h>

// double power(double b, double e) {
//     return pow(b, e);
// }

// int main() {
//     double b, e;
//     printf("Enter base and exponent: ");
//     scanf("%lf %lf", &b, &e);
//     printf("Result: %.2lf\n", power(b, e));
//     return 0;
// }

#include <stdio.h>

int findGCD(int a, int b) {
    while (b!=0) {
        int temp=b;
        b=a%b;
        a=temp;
}
    return a;}
int findLCM(int a, int b) {
    return (a*b)/findGCD(a, b);
}
int main() {
    int num1, num2;
    printf("Enter two positive integers: ");
    scanf("%d %d",&num1,&num2);
    printf("LCM of %d and %d is %d\n",num1,num2,findLCM(num1,num2));
    return 0;
}


