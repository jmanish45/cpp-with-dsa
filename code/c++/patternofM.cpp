#include<iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter the value of n: ";
    cin>>n;
    for(int i = 1; i<=n; i++) {
        for(int j = 1; j<=n; j++) {
            if(j==1 || j==n || (j==i && i<=(n+1)/2) || (j==n-i+1 && i<=(n+1)/2)  ){
                cout<<"*";
            }
            else {
                cout<<" ";
            }
            
            }
        cout<<endl;
    }
}