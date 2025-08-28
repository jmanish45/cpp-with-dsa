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
void reverse(vector<int> &v){
    int i = 0;
    int j = v.size() - 1;
    while(i<=j) {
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
    display(v);
    reverse(v);
    cout<<"Reversed array : ";
    display(v);
    cout<<"Reversed Part of array : ";
    reversepart(0,2,v);
    display(v);

}