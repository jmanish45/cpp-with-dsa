#include <iostream>
#include <string>
using namespace std;

char maxtimeletterrepeated(string s) {
    int count[26] = {0};
    int max = 0;
    char maxch = 'a';

    // Count the frequency of each letter and track the maximum frequency
    for (char ch : s) {
        count[ch - 'a']++;
        if (count[ch - 'a'] > max) {
            max = count[ch - 'a'];
            maxch = ch;
        }
    }

    return maxch;
}

int main() {
    cout << maxtimeletterrepeated("aeaedefegeseaeaedejejejejejejejfdsa");
    return 0;
}
