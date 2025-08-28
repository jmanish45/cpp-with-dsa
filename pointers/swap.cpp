#include<iostream>
using namespace std;
void swap(int *x, int *y) {
    int temp = *x;
    *x=*y;
    *y=temp;
    return;
}
int main() {
    int a,b;
    cout<<"Enter  a: ";
    cin>>a;
    cout<<"Enter b : ";
    cin>>b;
    swap(&a, &b);
    cout<<"a = "<<a<<";"<<"b  = "<<b;
}