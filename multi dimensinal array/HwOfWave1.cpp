#include<iostream>
using namespace std;
int main(){                                                  // 1 2 3       
    int m;                                                   // 4 5 6   
    cout<<"Enter number of rows : ";                         // 7 8 9
    cin>>m;                                                 //to print a wave like 
    int n;
    cout<<"Enter number of columns : ";                     //7 8 9 6 5 4 1 2 3
    cin>>n;
    int a[m][n];
    for(int i = 0; i<m; i++) {
        for (int j = 0; j<n; j++) {
            cin>>a[i][j];
        }
    }
    cout<<endl;
    //to print in a patter 1 2 3 6 5 4 7 8 9
    for(int i = m-1; i>=0; i--) {
        if(i%2!=0) {
            for(int j = n-1;j>=0;j--) {
                cout<<a[i][j]<<" ";
            }
        }
        else{
            for(int j = 0; j<n;j++) {
                cout<<a[i][j]<<" ";
            }
        }
        
        //cout<<endl;
   } 
}