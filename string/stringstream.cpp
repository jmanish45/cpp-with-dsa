#include<iostream>
#include<sstream>
using namespace std;
int main() {
    string str = "This is a very good problem ";
    stringstream ss(str);
    string temp;
    while(ss>>temp) {
        cout<<temp<<endl;
    }
}