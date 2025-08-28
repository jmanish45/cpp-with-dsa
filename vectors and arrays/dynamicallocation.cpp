#include<iostream>
using namespace std;
int main() {
    int* ptr = new int(3269);  // ptr stores the address of the value provided  by using new keyword and dynamic allocation means runtime memory allocates
    cout<<*ptr;
}