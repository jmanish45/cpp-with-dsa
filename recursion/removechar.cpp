#include <iostream>
using namespace std;
string removechar( string s, char c) {
    if(s.length() == 0) {
        return "" ;
    }
    
    
    char ch = s[0];
    string ans = removechar(s.substr(1),c);
    if(ch != c) {
        return ch  + ans;
    }
    else {
        return ans;
    }    
}
int main() {
    string s = "Manish Jaiswal";
    char c = 'a';
    cout<<removechar(s, c);
}