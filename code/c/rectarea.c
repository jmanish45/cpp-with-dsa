#include <stdio.h>
int main() {
    //create a variable
    int length = 6;
    float width = 4.8;
    int area;
    float area1;
    // calculate area of rectangle
    area = length*width;
    area1 = length*width;

    //print the variables
    printf("Length = %i\n", length);
    printf("Width = %f\n", width);
    printf("Area of Reactangle (integer) is = %d\n", area);
    printf("Area of Reactangle (decimal) is = %f.", area1);
    return 0;
}