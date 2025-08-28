#include<iostream>
using namespace std;
int main() {
    int x = 122;
    int* p = &x;
    cout<<*p<<endl;
    
    *p = 5;
    cout<<x<<endl;
    
    int a,b;
    int* p1 = &a;
    int *p2 = &b;
    cout<<"Enter first  number : ";
    cin>>a;
    cout<<"Enter second  number : ";
    cin>>b;
    cout<< *p1 + *p2;
}