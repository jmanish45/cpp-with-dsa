#include <iostream>
using namespace std;
void sumTriangle(int arr[], int n) {
    if(n==0) return;
    int temp[n-1];
    for(int i = 0; i<n; i++) {
        cout<<arr[i]<<" ";
        if(i!=0) {
        temp[i-1]=arr[i-1]+arr[i];
        }
    }
    cout<<endl;
    sumTriangle(temp, n-1);
}
int main() {
    int arr[] = {1, 2, 3, 4, 5};
    sumTriangle(arr, 5);
}