#include <iostream>
using namespace std;
void removechar(string ans, string s, int index) {
    if(index==s.length()) {
        cout<<ans;
        return;
    }
    char ch = s[index];
    if(ch!='a') {
        removechar (ans + ch, s, index+1);

    }
    else{
        removechar(ans, s, index+1);
    }
}
int main() {
    string s = "Manish Jaiswal";
    removechar("", s, 0);
}