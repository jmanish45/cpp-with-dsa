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
    int minc=0,minr =0;
    int maxc = n-1, maxr = m-1;
    int tot=m*n;
    int count = 0;
    while(maxc>=minc && maxr>=minr) {
        //right
        for(int j=minc; j<=maxc && count<tot;j++ ){
            cout<<a[minr][j]<<" ";
        }
        minr++;
        count++;

        //down 
        for(int i=minr; i<=maxr && count<tot;i++ ){
            cout<<a[i][maxc]<<" ";
        }
        maxc--;
        count++;
        //left
        for(int j=maxc; j>=minc && count<tot;j-- ){
            cout<<a[maxr][j]<<" ";
        }
        maxr--;
        count++;
        //up
        for(int i=maxr; i>=minr && count<tot;i-- ){
            cout<<a[i][minc]<<" ";
        }
        minc++;
        count++;
    }
}
