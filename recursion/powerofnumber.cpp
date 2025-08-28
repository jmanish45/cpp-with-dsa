#include <iostream>
using namespace std;
//normal loop
int pow(int a, int b) {
    int p = 1;
    for(int i = 0; i<=b; i++) {
        p*=a;
    }
    return p;
}
//recursive call
int power(int a , int b ){
    if(b==0) return 1;
    return power(a,b-1)*a;
}
int main() {
    cout<<power(2,10);
}