#include<iostream>
using namespace std;
int main(){
int n;
cout << "Enter the number of rows : ";
cin >> n;
int a[n][n];
cout << "Enter the matrix elements : \n";
for(int i = 0 ; i < n ; i++){
    for(int j = 0 ; j < n ; j++){
        cin >> a[i][j];
}
}
cout << "The elements of the middle row and middle column are as follows "<<endl;
int i,j;
int x = n/2 ;
for(i = 0 ; i < n ; i++) {
    for(int j = 0 ; j < n ; j++){
        if(i==x || j == x) {
            cout<<a[i][j]<<" ";
        }
        else {
            cout<<" ";
        }
        
    }
    cout<<endl;
}

}