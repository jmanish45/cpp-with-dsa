#include<iostream>
using namespace std;
int main () {
    int x ;
    cout<<"Enter Number : ";
    cin>>x ;
    if (x%5==0 || x%3==0) {
        cout<<"the no is divisible by 5 or 3";
    } else {
        cout<<"The number is not divisible by 5 0r 3";
        
    }
}