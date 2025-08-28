#include<iostream>
#include<vector>
using namespace std;
void display(vector<int>& v) {
    for(int i = 0; i<v.size();i++) {
        cout<<v[i]<<" ";
    }
}
int main() {
    vector<int> v1;
    v1.push_back(4);
    v1.push_back(7);
    v1.push_back(5);
    v1.push_back(6);
    v1.push_back(1);
    v1.push_back(9);
    display(v1);
    cout<<endl;
    vector <int> v2(v1.size());
    for(int i = 0; i<v2.size(); i++) {
        // i + j = v1.size() - 1
        int j = v2.size() - 1 - i;
        v2[i]=v1[j];
    }
    display(v2);
    cout<<endl;
    // DISPLAYING REVERSE ARRAY OF v1 WITHOUT USING ANY EXTRA ARRAY
    int i  = 0;
    int j = v1.size()-1;
    while(i<=j) {                                            //  4  7  5  6  1  9 
        int temp = v1[i];                                    //  i              j
        v1[i] = v1[j];
        v1[j] = temp;
        i++;
        j--;
    }
    display(v1);
    cout<<endl;
    //Using For loop
    for(int i = 0; j = v1.size()-1;i++,j-- ) {
        int temp = v1[i];                                    
        v1[i] = v1[j];
        v1[j] = temp;
    }
    display(v1);

}    