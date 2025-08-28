#include<iostream>
#include<climits>
using namespace std;
int main() {
    // int arr[]={4,7,23,67,1};
    // int n = sizeof(arr)/sizeof(arr[0]);
    // int Min = INT_MAX;
    // for(int i = 0; i<=n-1; i++) {
    //     if(arr[i]<Min){ 
    //         Min=arr[i];
    //     }
    // }
    // if(Min==INT_MIN) {
    //     cout<<"There is no min value in an array";

    // }
    // else {
    //     cout<<"Min value of element of Array is : "<<Min;
    // }
    
    int sub[50], i ;
    for ( i = 0 ; i <= 48 ; i++ ) 
    {
    sub[i] = i ;
    cout<<sub[i]<<endl ;
    }
    return 0;
    
}