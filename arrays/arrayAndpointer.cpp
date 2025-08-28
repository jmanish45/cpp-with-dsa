#include<iostream>
using namespace std;
int main() {
    int arr[]={1,4,7,0};
    cout<<&arr<<endl;
    int* ptr = arr;
    int *p = &arr[0];
    cout<<ptr<<endl;
    cout<<p<<endl;
    cout<<*p<<endl;
    cout<<*ptr<<endl;
    cout<<&arr[3]<<endl;
    cout<<ptr[2]<<endl;
    for(int i = 0; i<=3; i++) {
        cout<<ptr[i]<<" ";
    }
    
}