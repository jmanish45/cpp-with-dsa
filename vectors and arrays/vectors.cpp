#include<iostream>
#include<vector>
using namespace std;
int main() {
    vector<int> v;
    v.push_back(5);
    v.push_back(9);
    v[2]=7;
    cout<<v[0]<<" "<<v[1]<<" "<<v[2]<<endl;
    v.push_back(6);
    cout<<v[2];

}