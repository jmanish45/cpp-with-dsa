#include<iostream>
using namespace std;
int main() {
    int a = 15;
    int *p = &a;
    int b = (*p)++;
    int c = ++(*p);
    cout<<"a = "<<a<<endl;
    cout<<"b = "<<b<<endl;
    cout<<"c = "<<c<<endl;
}