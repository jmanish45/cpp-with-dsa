  #include<iostream>
  #include<vector>
  using namespace std;
  //sorting colors with 3 pointer method or 1 pass solution
  class Solution {
    public:                                 // lo                  hi
        void sortColors(vector<int> &v) {   //  1    0   2   1   0   2
            int n = v.size();               // mid
            int lo = 0;
            int mid = 0;
            int hi = n-1;
            while (mid<=hi) {         // mid should always contain element 1 only and hi with 2 while lo with 0
                if (v[mid]==2) {
                    int temp = v[mid];
                    v[mid] = v[hi];
                    v[hi] = temp;
                    hi--;
                }
                else if (v[mid]==0) {
                    int temp = v[mid];
                    v[mid] = v[lo];
                    v[lo] = temp;
                    mid++;
                    lo++;
                }
                else mid++;

            }
        }
  };
  int main() {
    Solution S;
    vector<int> v;
    v.push_back(1);
    v.push_back(0);
    v.push_back(2);
    v.push_back(1);
    v.push_back(0);
    v.push_back(2);
    cout<<"Original array " <<endl;
    for(int i = 0; i<v.size(); i++) {
        cout<<v[i]<<" ";
    }
    cout<<endl;
    
    S.sortColors(v);
    cout<<"After sorting " <<endl;
    for(int i = 0; i<v.size(); i++) {
        cout<<v[i]<<" ";
    }
  }