//Given a positive integer, return true if it is a power of 2.
#include <iostream>
using namespace std;
bool isPowerOf2(int n) {
    if(n==1) return true;
    if(n%2!=0) return false;
    return isPowerOf2(n/2);
}
int main() {
    cout<<isPowerOf2(16);
}