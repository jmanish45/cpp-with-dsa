#include <stdio.h>
int main() {
    float p,r,t,si ;
    printf("Enter Principal Amount : ");
    scanf("%f", &p);
    r = 3.5;
    printf("Enter time in years : ");
    scanf("%f", &t);
    si = (p*r*t)/100;
    printf("Simple Interest amount is : %f", si);
    
    return 0;
}
