#include<iostream>
using namespace std;
int main() {
    string arr[] = {"124","546","086","1234","0002908"};
    int max = stoi(arr[0]);
    string maxs = arr[0];
    for(int i =0; i<5;i++) {
      int x = stoi(arr[i]);
      if(x>max) {max=x;
      maxs = arr[i];
      }  
    }
    cout<<max<<endl;
    cout<<maxs;
}