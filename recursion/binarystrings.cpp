#include <iostream>
using namespace std;
void binarystring(string s, int n) {
    if(n==0) {
        cout<<s<<endl;
        return;
    }
    binarystring(s+'0',n-1);
    binarystring(s+'1',n-1);
}
void binarystring2(string s, int n) {
    if(n==0) {
        cout<<s<<endl;
        return;
    }
    
    if((s=="")||(s[s.length()-1]=='0')){
        binarystring2(s+'1',n-1);
    }
    binarystring2(s+'0',n-1);
    
}
int main() {
    int n = 3;
    binarystring("",n);
    cout<<endl;
    binarystring2("",n);
}