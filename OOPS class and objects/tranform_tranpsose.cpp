#include<iostream>
using namespace std;
int main() {
    int m;
    cout<<"Enter no of rows or columns : ";
    cin>>m;
    int a[m][m];
    for(int i = 0 ; i<m;i++) {
        for (int j =0; j<m; j++){
            cin>>a[i][j];
        }
    }
    cout<<endl<<"Original 2d array : \n";
    for(int i = 0 ; i<m;i++) {
        for (int j =0; j<m; j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl<<"Transpose of 2d array : \n";
    for(int i = 0 ; i<m;i++) {
        for (int j =0; j<m; j++){
            cout<<a[j][i]<<" ";
        }
        cout<<endl;
    }
    
    
}