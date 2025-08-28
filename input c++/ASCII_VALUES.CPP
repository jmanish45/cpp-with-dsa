#include<iostream>
using namespace std;
int main(){
    char c = 'a'; // ASCII value of a = 97, b = 98, c = 99 ,........ , z = 122
    cout<<(int) c<<endl;
    char z = 'A'; // ASCII value of A = 65, B = 66,........., Z = 90
    cout<<(int) z;
    char V = '56';
    cout<<endl<<(int) V<<endl;
    char ch = '9';
    int num = ch - '0';
    cout<<num<<endl;
    int g = 6;
    cout<< ++g <<" "<<g++<<endl;
    cout<<g<<endl;
    int h = 7;
    int t = 5;
    cout<<++h*t--;
}