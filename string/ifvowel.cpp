#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main() {
    string str = "Manish Jaiswal";
    int count = 0;
    int i = 0;
    while(str[i]!='\0') {
        if(str[i]=='a' || str[i]=='i' || str[i]=='e' || str[i]=='o' || str[i]=='u' ) {
            count++;
        }
        i++;
    }
    cout<<"No of vowels : "<<count<<endl;
    str[2]='r';
    cout<<str<<endl; //strings are mutable in c++
    cout<<str.size()<<endl;
    cout<<str.length(); //size and lenght dont count null character
    string str1 = "abcd";
    str1.push_back('e');
    str1.push_back('f');
    str1.push_back('g');
    cout<<endl<<str1; //only character can be added by push back but string cant
    str.pop_back();
    cout<<endl<<str;
    str1 = str1 + "...xyz";  //also characters can be added by adding single character
    cout<<endl<<str1;
    reverse(str.begin(),str.end());
    cout<<endl<<str;
    reverse(str1.begin()+2, str1.end()-1);
    cout<<endl<<str1;
    string str2 = "abcdefgh";
    int n = str2.size();
    reverse(str2.begin(),str2.begin()+ n/2); //reverse half sting
    cout<<endl<<str2;
    //substring removes rest 
    string s3 = "abcdefgh";
    cout<<endl<<s3.substr(2); //prints only from 2nd index
    cout<<endl<<s3.substr(2,2); //starts from index 2 and takes only 2 
    int m = s3.size();
    cout<<endl<<s3.substr(m/2);





}