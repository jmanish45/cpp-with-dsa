#include<iostream>
using namespace std;
int main() {
    float a = 4;  float b = 7;
    a++, b--;
    cout << ++a << " " << b--;
    int c =  a/b;
    cout<< endl<< c;
    float d = a/b;
    cout<<endl<<d;
}