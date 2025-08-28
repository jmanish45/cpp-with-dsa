#include<iostream>
using namespace std;
int main() {
    float x;
    cout<<"Enter The Number : ";
    cin>>x;
    float y = x*x ;
    cout<<"Square of the number is : ";
    cout<<y<<"\n";
    int p,q ;
    cout<< "Enter value of p and q : ";
    cin>>p>> q ;
    cout<<"p = "<<p<<" q = "<<q<<endl ;
    cout<<(p==q)<<endl;
    cout<<(p!=q)<<endl;
    cout<<(p>q)<<endl;
    p = false;
    q = false;
    int r = true;
    cout<<(p==q==r)<<endl;  //calculates left to right p==q is true i.e 1 and r = true so true = true is 1

}