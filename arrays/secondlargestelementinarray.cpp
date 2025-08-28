#include<iostream>
#include<climits>
using namespace std;
int main() {
    int arr[]={12,35,10,15,34,26};
    int n = sizeof(arr)/sizeof(arr[0]);
    int first = INT_MIN, second = INT_MIN;
    cout<<"The minimum value of int is: " <<INT_MIN<< endl;
    for(int i = 0; i<=n-1;i++) {
        if(arr[i]>first) {
            second = first;
            first = arr[i];
        }
        else if(arr[i]<first && arr[i]>second) {
            second = arr[i];
        }
    }
    if (second == INT_MIN) {
        cout<<"No second largest can be found here ";
    }
    else {
        cout<<"Second largest  element is : "<<second<<endl;
    }
}