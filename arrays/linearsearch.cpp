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
    int x;
    cout<<"Enter element to search : ";
    cin>>x;
    bool flag = false;
    for(int i = 0; i<=n-1; i++) {
        if (arr[i]==x) flag = true; 
    }
    if (flag == true) 
    cout<<"Element found ";
    else {
        cout<<"404 Not Found";
    }
    

    }