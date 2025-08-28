#include<iostream>
#include<vector>
using namespace std;
int main() {
    int n;
    cout<<"Enter vector size : ";
    cin>>n;
    cout<<"Enter array  elements : ";
    vector<int> v;
    for(int i = 0; i<=n-1; i++) {
        int a;
        cin>>a;
        v.push_back(a);
    }
    cout<<"Original vector array :"<<endl;
    for(int i = 0; i<v.size(); i++) {
        cout<<v[i]<<" ";

    }
    cout<<endl;
    cout<<"Reverse array is :"<<endl;
    for(int i = v.size()-1; i>=0; i--) {
        cout<<v[i]<<" ";
    }
}