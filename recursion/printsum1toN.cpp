#include <iostream>
using namespace std;
void sum1toN(int sum, int n) {
    if(n==0) {
        cout<<sum<<endl;
        return;
    }
    sum1toN(sum+n, n-1);
}
int  sum_method2(int n) {
    if(n==0) {
        return 0;
    }
    return n + sum_method2(n-1);
}
int main() {
    //sum1toN(0,5);
    cout<<sum_method2(8);
}