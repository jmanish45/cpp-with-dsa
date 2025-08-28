#include<iostream>
using namespace std;
int main()  {
    string s = "Manish Jaiswal";
    int max = 0;
    int n = s.size();
    for(int i = 0; i<n; i++) {
        char ch=s[i];
        int count = 1;
        for(int j = i+1;j<n;j++) {
            if(s[i]==s[j]) count++;
        }
        if(count>max) {
            max =  count;
        }
            
        
        if(count==max) {
                cout<<ch<<" "<<max<<endl;
            }
    }
    cout<<max;
}