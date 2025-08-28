#include<iostream>
using namespace std;
int main () {
    int n;
    cout<<"Enter no of students : " ;
    cin>>n;
    int marks[n];
    cout<<"Enter marks : ";
    for(int i = 0; i<=n-1;i++) {  //memory allocation numbering is from 0 to n-1
        
        cin>>marks[i];
    }
    cout<<"Fail one's :";
    for (int i = 0; i<=n-1; i++) {
        if (marks[i]<35) {
            cout<<i+1<<" ";
        }
    }
}