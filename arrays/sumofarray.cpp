#include<iostream>
using namespace std;
int  main() {
    int n;
    cout<<"Enter no of elemnts : ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements : \n";
    for(int i = 0; i<=n-1; i++) {
        cin>>arr[i];
    }
    int sum = 0;
    for(int i = 0; i<=n-1; i++) {
        sum = sum + arr[i];

    }
    cout<<"Sum of all the elements is : "<<sum;

    }