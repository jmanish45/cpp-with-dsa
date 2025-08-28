#include<iostream>
using namespace std;
 int main() {
    int x = 3, y,z ;
    int k;
    cout<<"Enter new value of k : ";
    cin>>k;
    y = x = k;
    z = x < 10 ;   // for zz it will print true or false i.e 1 or 0
    cout<<"x = "<<x<<" y = "<<y<<" z = "<<z<<endl;
    cout<<(k==20)<<endl; //prints 1 or 0

    cout<<"another program"<<endl;
    int i = 65;
    char j = 'A';
    if (i==j) {
        cout<<"True";

    } else {
        cout<<"False";
    }
}



