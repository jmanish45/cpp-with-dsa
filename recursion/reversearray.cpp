#include <iostream>
using namespace std;
void reverseArray(int arr[], int currindex, int size) {
    if(currindex==size) return;
    reverseArray(arr, currindex+1, size) ;
    cout<<arr[currindex]<<" ";
}
int main() {
    int n;
    cin>>n;
    int arr[n];
    for(int i= 0; i<n; i++) {
        cin>>arr[i];
    }
    reverseArray(arr, 0, n);

}