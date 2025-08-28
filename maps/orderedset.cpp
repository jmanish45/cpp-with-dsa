#include <iostream>
#include <set>  // different from unordered_set it stores elements in sorted order
#include<map>
using namespace std;

int main() {
    set<int> s;
    s.insert(10);
    s.insert(5);
    s.insert(20);
    s.insert(15);
    for(int ele : s) {
        cout<<ele << " ";
    }
    cout << endl;
    map<int, int> m; // map<key, value> /different from unordered_map it stores elements in sorted order of keys 
    m[2] = 20;
    m[3] = 10;
    m[1] = 30;
    for(auto x : m) {
        cout<<x.first<<" ";
    }
    cout << endl;
    for(auto x : m) {
        cout<<x.second<<" "; // prints values in sorted order of keys
    }
    //in case of string keys it will sort them in lexicographical(alphabhetical) order
}
