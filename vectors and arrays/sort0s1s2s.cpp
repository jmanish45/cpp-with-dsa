#include<iostream>
#include<vector>
using namespace std;
//two pass solution  
class Solution {   // sorting colors where 0 is Red, 1 is Green, 2 is Blue
public:
    void sortColors(vector<int>& nums) {
        int n = nums.size();
        int no0=0;
        int no1=0;
        int no2=0;
        for(int i = 0; i<n; i++){
            if(nums[i]==0) no0++;
            else if (nums[i]==1) no1++;
            else no2++;
        }
        for (int i = 0; i<n; i++) {
            if  (i<no0) nums[i]=0;
            else if (i<(no0+no1)) nums[i]=1;
            else nums[i]=2;
        
        }
        return ;
        
        
    }
};
int main() {
    Solution S;
    vector<int> v;
    v.push_back(2);
    v.push_back(0);
    v.push_back(2);
    v.push_back(1);
    v.push_back(0);
    v.push_back(1);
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