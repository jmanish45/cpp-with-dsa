#include <stdio.h>
int main() {
    float m1 = 99;  // variable names cant start with a number like '1m' is wrong
    float m2 = 98;  // variable can start with alphabet or a underscore
    float m3 = 96;  // no special characters are allowed in variable names
    float m4 = 91;  //some particular keywords are not allowed like float, int, double, etc
    float m5 = 83;
    float p = ( m1 + m2 + m3+ m4 + m5 )/ 5 ;
    printf(" Percentage of 5 subjects : %f", p);   

    return 0;
}