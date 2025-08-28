#include<iostream>
using namespace std;
 int main() {
    int n;
    cout<<"Enter no of elemnts : ";
    cin>>n;
    int IND[n];
    cout<<"\nEnter array elements : ";
    for(int i = 1; i<=n; i++) {
        cin>>IND[i];
    } 
    for(int i = 1; i<=n; i++) {
        cout<<IND[i]<<" ";
    }

 }