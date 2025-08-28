#include<stdio.h>
int main() {
    float cp;
    printf("Enter Cost Price : ");
    scanf("%f", &cp);
    float sp;
    printf("Enter Selling Price : ");
    scanf("%f", &sp);
    float n = sp - cp ;
    if (cp<sp) {
        printf("Profit is : %.2f", n);
    } if (sp==cp) {
        printf("Nor Profit Nor Loss");
    }
    else {
        n = n * (-1);
        printf("Loss is : %.2f", n);
    }    
}