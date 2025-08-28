#include<iostream>
using namespace std;
int main() {
    int a[2][3];
    cout<<"Enter elements of the matrix : \n";
    for(int i = 0; i<2; i++) {
        for(int j =0; j<3; j++) {
            cin>>a[i][j];
        }
    }
    cout<<endl;
    for(int i = 0; i<2; i++) {
        for(int j =0; j<3; j++) {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl<<"Transpose of a matrix : \n";
    int t[3][2];
    for(int i = 0; i<3; i++) {
        for(int j = 0; j<2; j++) {
            t[i][j]=a[j][i];
            cout<<t[i][j]<<" ";
        }
        cout<<endl;
    }
}
