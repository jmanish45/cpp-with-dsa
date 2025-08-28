#include<iostream>
using namespace std;
void find(int n, int* ptr1, int* ptr2) {
    *ptr2 = n%10; // last digit
    while(n>9) {
        n/=10;
    }
    *ptr1 = n;
    return;

}
int main() {
    int n, firstdigit, lastdigit;
    cout<<"Enter Number : ";
    cin>>n;
    find(n, &firstdigit , &lastdigit) ;
    cout<<"Lastdigit : "<<lastdigit<<endl;
    cout<<"Firstdigit : "<<firstdigit;
    

}