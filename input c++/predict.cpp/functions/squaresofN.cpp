#include<iostream>
using namespace std;
int square(int n) {
    return n*n ;
}
void firstNsquares(int n) {
    for(int i=1; i<=n; i++) {
        cout<<i<<" "<<square(i)<<endl;
    }
}
int main() {
    int n;
    cout<<"Enter n :" ;
    cin>>n;
    firstNsquares(n);
}
