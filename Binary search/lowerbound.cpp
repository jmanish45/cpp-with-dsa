#include <iostream>
using namespace std;

int main() {
    int arr[] = {1,2,4,5,9,15,18,21,24};
    int n = sizeof(arr)/sizeof(arr[0]);
    int x = 12;
    int lo = 0;
    int hi = n-1;
    bool flag = false;
    while(lo<=hi) {
        int mid = lo + (hi-lo)/2;
        if(mid==x) {
            flag = true;
            cout<<"lower bound is : "<< arr[mid-1];
            break;
        }
        else if(arr[mid]<x) {
            lo = mid +1;

        }
        else {
            hi = mid -1;
        }
    }
    if(flag==0) {
        cout<<"lower bound is : "<< arr[hi]; 
    }
}

//for upper bound just change the condition in line 27 by cout<<"upper bound is : "<< arr[lo];