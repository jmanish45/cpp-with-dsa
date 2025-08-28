#include<iostream>
#include<vector>
#include<algorithm>  // for sort libraray is used
using namespace std;
int main() {
    vector<int> v;
    v.push_back(8);
    v.push_back(2);
    v.push_back(56);
    v.push_back(4);
    for(int i =0; i<v.size(); i++){
        cout<<v.at(i)<<" ";
    }
    cout<<endl;
    // sort sorts in ascending order
    sort(v.begin(), v.end());
    for(int i = 0; i<v.size(); i++) {
        cout<<v.at(i)<<" ";

    }
    cout<<endl;

}