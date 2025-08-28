#include<stdio.h>
int main() {
    int y;
    printf("Enter Year : ");
    scanf("%d", &y);
    if (y % 4 == 0) {
        printf("Leap Year");
    } else {
        printf("Not A Leap Year");
    }
    return 0;
}