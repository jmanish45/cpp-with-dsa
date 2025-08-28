#include <iostream>
#include<unordered_map>
using namespace std;

int main() {
    unordered_map<string, int> mp; //map<key, value>
    // Inserting key-value pairs into the unordered_map
    pair<string, int> p1("apple", 10);
    pair<string, int> p2;
    p2.first = "banana";
    p2.second = 5;
    pair<string, int> p3 ;
    p3.first = "mango";
    p3.second = 20;
    mp.insert(p1);
    mp.insert(p2);  
    mp.insert(p3);
    mp["orange"] = 15; // Directly inserting a key-value pair
    mp["grape"] = 8;
    mp.erase("banana"); // Erasing a key-value pair
    for(auto p : mp) {
        cout<<p.first<<" "<<p.second<<endl;
    } 
    cout<<mp.size();


}