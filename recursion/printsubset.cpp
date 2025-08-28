#include <iostream>
using namespace std;
void printsubset(string ans, string s) {
    
    char ch = s[0];
    if(s =="") {
        cout<<ans<<endl;
        return;
    }
    printsubset(ans, s.substr(1) );
    printsubset(ans + ch, s.substr(1));
}
int main() {
    string s = "abc";
    printsubset("", s);
}