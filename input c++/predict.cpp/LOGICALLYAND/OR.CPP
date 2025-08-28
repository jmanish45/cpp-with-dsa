#include<iostream>
using namespace std;
int main() {
    int x;
    cout<<"Enter number : ";
    cin>>x;
    if (x>=100 && x<=999) {
        cout<<"Three digit number";

    } else {
        cout<<"Not a three digit no.";
        
    }
}