#include <iostream>
#include<stack>
using namespace std;
void print(stack<int> st) {
    stack<int> temp;
    while(st.size()>0) {
        
        temp.push(st.top());
        st.pop();
    }
    while(temp.size()>0) {
        cout<<temp.top()<<" ";
        st.push(temp.top());
        temp.pop();
    }
    cout<<endl;
}
int main() {
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);
    stack<int> st1;
    stack<int> st2;
    
    print(st);
    while(st.size()>0) {
        cout<<st.top()<<" ";
        st.pop();
    }
    cout<<endl;
    
    while(st.size()>0) {
        st1.push(st.top());
        st.pop();
    }
    while(st1.size()>0) {
        st2.push(st1.top());
        st1.pop();
    }   
    while(st2.size()>0) {
        st.push(st2.top());
        st2.pop();
    }
    cout<<endl;
    print(st);
}
    