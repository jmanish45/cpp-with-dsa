#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main() {
    string s = "abbcdeffghh";
    int n = s.size();
    int count = 0;
    for(int i = 0;  i<n; i++)  {
        if(i==0) {
            if(s[i]!=s[i+1]) count++;
        }
        else if (i==n-1) {
            if(s[i]!=s[i-1]  ) count++;
        }
        else if (s[i]!=s[i-1] && s[i]!=s[i+1]) count++;
    }
    cout<<count;
}