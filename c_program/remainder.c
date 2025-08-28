#include <stdio.h>
int main() {
    int a,b; // a = dividend, b = divisor, q = quotient, r = remainder and a>b
    printf("Enter value of dividend : ");
    scanf("%d", &a);
    printf("Enter value of b :");
    scanf("%d", &b);
    int q = a/b;
    int r = a - b*q;
    printf("The remainder when %d is divided with %d is : %d ", a,b,r);
    int R = a % b; //MODULUS FUNCTION PRINTS REMAINDER DIRECTLY
    printf("\nRemainder = %d", R); // Note that a % b = a for a<b
    return 0;
}