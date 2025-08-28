#include<iostream>
using namespace std;
 int main() {
    cout<<"Enter no of rows for 1st matrix : ";
    int m;
    cin>>m;
    cout<<"Enter no of columns for 1st matrix : ";
    int n;
    cin>>n;
    cout<<"Enter no of rows for 2nd matrix : ";
    int p;
    cin>>p;
    cout<<"Enter no of colums for 2nd matrix : ";
    int q;
    cin>>q;
    int a[m][n];
    int b[p][q];
    if(p==n) {
        for(int i = 0;i<m;i++) {
            for(int j = 0; j<n; j++) {
                cin>>a[i][j];
            }
        }
        for(int i = 0;i<p;i++) {
            for(int j = 0; j<q; j++) {
                cin>>b[i][j];
            }
        }
        cout<<endl;
        //res[i][j]=a[i][0]*b[0][j]+a[i][1]*b[1][j]+a[i][2]*b[2[j]+.....]
        int res[m][q];
        for(int i = 0; i<m;i++) {
            for(int j = 0; j<q; j++) {
                res[i][j]=0;
                for(int k = 0; k<n;k++) {
                    res[i][j]+=a[i][k]*b[k][j];
                }
            }
        }
        for(int i = 0; i<m; i++){
            for(int j = 0; j<q; j++){
                cout<<res[i][j]<<" ";
            }
            cout<<endl;
        }


        

    }
    else {
        cout<<"Multiplication of matrix is not possible ........";
    }

 }