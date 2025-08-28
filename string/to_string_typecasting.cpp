#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){   // finding no of digits without using loop
    int n = 12345;
    string s = to_string(n);
    int m = s.length();
    cout<<m;
}