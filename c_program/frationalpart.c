#include <stdio.h>
int main() {
    float x;
    printf("Enter number : ");
    scanf("%f", &x);
    int y = x;
    float z = x - y;
    printf("The fractional part is : %.2f", z);

    return 0;
}
