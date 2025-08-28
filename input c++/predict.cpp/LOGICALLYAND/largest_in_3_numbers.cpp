#include <iostream>
using namespace std;
int main () {
    int x,y,z;
    cout<<"Enter First Number : ";
    cin>>x;
    cout<<"Enter Second Number : ";
    cin>>y;
    cout<<"Enter Third Number :";
    cin>>z;
    if (x>y && x>z) {
        cout<<x<<" is the largest Number";
    }
    if (y>x && y>z) {
        cout<<y<<" is the Largest Number";
    }
    if (z>x && z>y) {
        cout<<z<<" is the largest number";
    }
}