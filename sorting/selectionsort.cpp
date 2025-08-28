#include <iostream>
#include<climits>
#include<algorithm>
using namespace std;

int main() {
    int arr[] = {5,7,9,2,4};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i = 0; i<n-1; i++) {
        int mini = INT_MAX;
        int minIdx = -1;
        for(int j = i; j<n; j++) {
            if(arr[j]<mini) {
                mini = arr[j];
                minIdx = j;
            }
        }
        swap(arr[i],arr[minIdx]);
    }
    for(int ele : arr) {
        cout<<ele<<" ";
    }
    
} 