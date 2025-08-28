#include<stdio.h>   // to check number is greter than one number and lesser than another number
int main () {
    int n;
    printf("Enter Number : ");
    scanf("%d", &n);
    if (n>99 && n<1000) {
        printf("It is a three digit number");
    } else {
        printf("Not a three digit number");
    }
    return 0;
}