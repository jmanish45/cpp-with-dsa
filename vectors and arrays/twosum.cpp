#include<iostream>
#include<vector>
using namespace std;
 int main() {
    int x;
    cout<<"Enter target number : ";
    cin>>x;
    int n;
    cout<<"Enter sizer of array : ";
    cin>>n;
    vector<int> v;
    cout<<"Enter Array elements : ";
    for (int i = 0; i<=n-1; i++) {
        int q;
        cin>>q;
        v.push_back(q);
    }
    cout<<endl<<"Printing Vector: ";
    for(int i = 0; i<= n-1; i++ ){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    for (int i =  0; i<=v.size()-2; i++){
        for (int j = i+1; j<=v.size()-1;  j++) {
            if (v[i]+v[j]==x) { 
                cout<<"("<<i<<","<<j<<")"<<endl;  // print index of two numbers whose sum makes target number
            }
        }
    }
}

 