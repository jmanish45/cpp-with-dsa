#include<iostream>
using namespace std;
int main() {
    int a[2][3]={2,4,6,8,0,5};
    int b[2][3]={{1,5,7},{3,6,8}};
    for(int i = 0; i<2; i++) {
        for (int j = 0; j<3; j++) {
            cout<<(a[i][j]+b[i][j])<<" ";
        }
        cout<<endl;
    }
    
} 
