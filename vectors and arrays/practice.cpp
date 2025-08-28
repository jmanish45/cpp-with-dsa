 #include<iostream>
 #include<vector>
 using namespace std;
 void display (vector<int>&v){
    int i=0;
    int j=v.size()-1;
    while(i<j)
        if(v[i]==(i<0)) i++;
        else if(v[j]==(j>0)) j--;
        else if (v[i]==(i>0)  && v[j]==(j<0)){
            v[i]==(i<0);
            v[j]==(j>0);
            i++;
            j--;
        }

    
 }
 int main(){
    vector<int>k;
    k.push_back(-1);
    k.push_back(8);
    k.push_back(-7);
    k.push_back(-5);
    k.push_back(9);
    k.push_back(3);
    k.push_back(-2);
    k.push_back(7);
    for(int i=0;i<k.size()-1;i++){
        cout<<k[i]<<" ";
    }
    display(k);
    for(int i=0;i<k.size()-1;i++){
        cout<<k[i]<<" ";
    }


 }