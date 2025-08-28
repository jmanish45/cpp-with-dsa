#include<stdio.h>
int main() {                                     //method 2
    int x;                                       // int x;
    printf("Enter Number : ");                   // printf("Enter Number :");
    scanf("%d", &x);                             // scanf("%d", &x); 
    int a = x*(-1);                              // if (x<0) {
    if (x<0) {                                   //     x = x*(-1);
        printf("%d", a);                         // }    
    } else {                                     // printf("%d", x);
        printf("%d", x);                         // return 0;
    }
    return 0;
}