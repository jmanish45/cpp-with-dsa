#include<iostream>
using namespace std;
void func(int x, int y) {
    cout<<"Address of x function : "<<&x<<endl;
    cout<<"Address of y function : "<<&y<<endl;
}
int main() {
    int x;
    int y;
    cout<<"Address of main x is : "<<&x<<endl;
    cout<<"Address of main y is : "<<&y<<endl;
    func(x,y);
}