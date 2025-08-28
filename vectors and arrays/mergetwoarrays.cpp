//merge and sort two arrays
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector <int> merge(vector<int> a1, vector<int> a2) {
    int n = a1.size();
    int m = a2.size();
    vector<int> res(m+n);
    int i = 0;
    int j = 0;
    int k = 0;
    while  (i<=n-1 && j<=m-1) {
        if (a1[i]<a2[j]) {
            res[k] = a1[i] ;
            i++;
            k++;
        }
        else {
            res[k] = a2[j];
            j++;
            k++;
        }
        

    }
    if (i==n) {
        while (j<=m-1) {
            res[k] = a2[j];
            j++;
            k++;

        }
    }
    if (j==m) {
        while (i<=n-1) {
            res[k] = a1[i];
            i++;
            k++;
        }
    }


    return res;
}
int main() {
    vector<int> a1;
    a1.push_back(3);
    a1.push_back(4);
    a1.push_back(7);
    a1.push_back(8);
    
    vector<int> a2;
    a2.push_back(1);
    a2.push_back(1);
    a2.push_back(5);
    a2.push_back(9);
    a2.push_back(3);
    a2.push_back(4);
    a2.push_back(7);
    a2.push_back(2);
    sort(a1.begin(), a1.end());
    sort(a2.begin(), a2.end());
    vector<int> v = merge(a1,a2);
    for(int i = 0; i<v.size(); i++) {
        cout<<v[i]<<" ";
    }

}