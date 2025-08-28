#include<iostream>
using namespace std;
int main() {
    int m;
    cout<<"Enter number of rows : ";
    cin>>m;
    int n;
    cout<<"Enter number of columns : ";
    cin>>n;
    int a[m][n];
    for(int i = 0; i<m; i++) {
        for (int j = 0; j<n; j++) {
            cin>>a[i][j];
        }
    }
    cout<<endl;
    for(int i = 0; i<m; i++) {
        for (int j = 0; j<n; j++) {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
}