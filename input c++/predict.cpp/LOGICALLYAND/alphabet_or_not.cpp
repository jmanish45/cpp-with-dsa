#include<iostream>
using namespace std;
int main() {
    char ch;
    cout<<"Enter Characters : ";
    cin >> ch ;
    cout<< "Character : "<<ch<<endl;
    cout<<"Its ASCII value is "<<(int) ch<<endl;
    int an = (int) ch;
    if (an>=65 && an<=90 || an>=97 && an<=122) {
        cout<<"The character is an alphabet";
    }else {
        cout<<"The character is not an alphabet";
    }

}