#include<iostream>
#include<vector>
using namespace std;
int main() {
    vector<int> v;      // size  capacity
    v.push_back(6);     //  1      1
    v.push_back(5);     //  2      2
    v.push_back(7);     //  3      4
    v.push_back(1);     //  4      4
    v.push_back(2);     //  5      8
    v.push_back(4);     //  6      8
    v.push_back(9);     //  7      8
    v.push_back(8);     //  8      8
    for(int i = 0; i<v.size(); i++) {
        cout<<v[i]<<" ";
    }
    cout<<endl;
    cout<<v.size()<<endl;
    cout<<v.capacity()<<endl;
    v.pop_back();
    v.pop_back();
    for(int i = 0; i<v.size(); i++) {
        cout<<v[i]<<" ";
    }
    cout<<endl;
    cout<<v.size()<<endl;
    cout<<v.capacity()<<endl;
    // capacity never changes but size does
}