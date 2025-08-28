#include <iostream>
using namespace std;
class Stack {
    int arr[5];
    int idx = -1;
public:
    void push(int val) {
        if(idx == 4) {
            cout<<"Stack is full"<<endl;
            return;
        }
        arr[++idx] = val;

    }
    void pop() {
        if(idx == -1) {
            cout<<"Stack is empty"<<endl;
            return;
        }
        idx--;
    }
    int top() {
        if(idx == -1) {
            cout<<"Stack is empty"<<endl;
            return -1;
        }
        return arr[idx];
    }
};
int main() {
    Stack st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);
    cout<<st.top()<<endl;
    st.pop();
    cout<<st.top()<<endl;
    st.pop();
    cout<<st.top()<<endl;

}