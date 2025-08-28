#include<iostream>
using namespace std;
int main() {
    float CP;
    cout<<"Enter Cost Price : ";
    cin>>CP;
    float SP;
    cout<<"Enter Selling Price :";
    cin>>SP;
    float p = SP - CP ;
    if (SP>CP) {
        
        cout<<"Profit is of $ "<<p;
    } 
    if (SP==CP) {
        cout<<"Nor Profit nor loss";
    } 
    if (SP<CP) {
        float l = -p;
        cout<<"Loss of $ "<<l;
    }   
}