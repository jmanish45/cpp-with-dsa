#include <iostream>
using namespace std;
int indexofkey(int arr[], int currindex, int size, int key) {
    if(currindex==size) return -1;
    if(arr[currindex]==key) return currindex;
    return indexofkey(arr, currindex+1, size, key);   
}
int main() {
    int arr[] = {1, 2, 3, 4, 5};
    cout<<indexofkey(arr, 0, 5, 3);
}