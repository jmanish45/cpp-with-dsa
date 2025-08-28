#include<iostream>
using namespace std;
int main() {
    int a[3][3]={1,2,3,4,5,6,7,8,9};
    for (int i = 0; i<=2;i++) {
        cout<<a[i][0]<<" ";

    }
    cout<<endl;
    for (int i = 0; i<=2;i++) {
        cout<<a[1][i]<<" ";

    }
    cout<<endl;
    for (int i = 0; i<=2;i++) {
        cout<<a[2][i]<<" ";

    }
    cout<<endl;
    cout<<"Printing whole multidimensional array";
    cout<<endl;
    for (int i = 0; i<=2;i++) {
        for(int j = 0; j<=2; j++) {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;

    }
}