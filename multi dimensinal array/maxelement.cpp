#include<iostream>
#include<climits>
using namespace std; 
int main() {
    int max = INT_MIN;
    int a[3][3] = {3,6,9,4,6,8,0,1,10};
    for(int i = 0; i<3; i++){
        for(int j = 0; j<3; j++) {
            if(max<a[i][j]) {
                max = a[i][j];
            }
        }
    }
    cout<<"Largest element of the array is "<<max<<endl;
    int min = INT_MAX;
    for(int i = 0; i<3; i++){
        for(int j = 0; j<3; j++) {
            if(min>a[i][j]) {
                min = a[i][j];
            }
        }
    }
    cout<<"Smallest element of the array is "<<min<<endl;
    //Program to print second largest number of 3,6,9,4,6,8,0,1,10
    int first = INT_MIN, second = INT_MIN;
    for(int i = 0; i<3; i++){
        for(int j = 0; j<3; j++) {
            if (a[i][j]>first) {
                second = first;
                first = a[i][j];
            }
            else if (a[i][j]<first && a[i][j]>second) {
                second = a[i][j];
            }
            
        }
    }
    if(second==INT_MIN) {
        cout<<"No element";
    }
    cout<<"Second largest element of the array is : "<<second;

}

