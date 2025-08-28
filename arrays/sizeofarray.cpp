#include<iostream>
using namespace std;
int main() {
    int arr[] = {1,2,3,4,5,6,7} ;
    int size;
    size = sizeof(arr)/sizeof(arr[4]);
    cout<<"Size = "<<size<<endl;
    cout<<&arr<<endl;
    cout<<&arr[0]<<endl;
    cout<<&arr[2 ];
}