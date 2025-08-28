#include <stdio.h>
int main() {
    int x = 5;
    printf("x = %d\n", x);
    int y = 2;
    int z =  x/y ;
    int d = (float) x/y;
    float a = 5.0/2;
    printf("a = %f\n", a);
    printf("z = %d\n", z);
    printf("%f\n", 5.0/2); //while printf("%f", 5/2); generates error
    printf("%d\n", x/y);
    printf("%f\n", d);
    printf("%f", x/y);

    return 0;
} 
    