#include<iostream>
#include<vector>
using namespace std;
int main() {
    vector<int> v;
    cout<<v.size()<<endl; // prints size is 0
    vector<int> v1(5);
    cout<<v1.size()<<endl;
    cout<<v1.capacity()<<endl;  // capacity and size  both will be same as given
    cout<<v1[3]<<endl;    // value if not provided is default 0 for each set
    vector<int> v2(5,7);   //size is 5 and 7 is assigned to each set
    cout<<v2.size()<<endl;
    cout<<v2[4]<<endl;   
}