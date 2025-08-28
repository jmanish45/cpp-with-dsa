#include <stdio.h>
int main() {
    char a=65, b=66, c=69;
    float f1 = 35e3;
    double d1 = 26E4;
    // e or E is to determine the power of 10 with further number next to e or E
    printf("%c\n", a);
    printf("%c\n", b);
    printf("%c\n", c);
    printf("%f\n", f1);
    printf("%.2f", d1);
    return 0;
}