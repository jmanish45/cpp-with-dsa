#include<iostream>
using namespace std;
void display(int arr[] , int size) {
    for(int i = 0; i<=size-1; i++) {
        cout<<arr[i]<<" ";
         //when you pass an array as a argument to a function address of the array or 
         //address of the first element of the array is paased
    }
    cout<<endl;
}    
void change(int b[] , int size ) {
    b[0] = 100;
    b[2] = 34;

}   


int main() {
    int arr[]={3,5,7,9,1} ;
    int size = sizeof(arr)/sizeof(arr[0]);
    cout<<size<<endl;
    display (arr, size);
    change(arr, size);
    display(arr, size);
    return 0;
}