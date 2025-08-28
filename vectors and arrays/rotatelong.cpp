#include<iostream>
#include<vector>
using namespace std;
void reversepart(int i, int j, vector<int>& v) {
    while(i<=j){
        int temp = v[i];
        v[i] = v[j];
        v[j] = temp;
        i++;
        j--;
    }
}
void display(vector<int>& v) {
    for(int i = 0; i< v.size(); i++) {
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
int main() {
    vector<int> v;
    v.push_back(3);
    v.push_back(6);
    v.push_back(8);
    v.push_back(4);
    v.push_back(9);
    v.push_back(0);
    cout<<"Original Array : ";
    display(v);  // rotating by 2 
    reversepart(0,v.size()-2-1, v);    //  3  6  8  4  9  0   two parts for rotating by 2 end elements
    cout<<"Reversed first 4 parts of array : ";
    display(v);
    cout<<"Reversed last 2 Part of array : ";
    reversepart(v.size() - 2 ,v.size() - 1,v);
    display(v);
    reversepart(0, v.size() - 1, v);
    cout<<"Rotated Array by 2 elements : ";
    display(v);
}    