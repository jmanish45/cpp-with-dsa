#include <iostream>
#include <queue>
#include<stack>
using namespace std;

void display(queue<int> &q) {
    int n = q.size();
    for(int i = 0; i<n ;i++) {
        cout<<q.front()<<" ";
        q.push(q.front());
        q.pop();
    }
    cout<<endl;
}
void reverse(queue<int> &q) {
    int n = q.size();
    stack<int> s;
    for(int i = 0; i<n;i++) {
        s.push(q.front());
        q.pop();
    }
    while(!s.empty()) {
        q.push(s.top());
        s.pop();
    }
    display(q);
    cout<<endl;
}
void removeateven(queue<int> &q ) {
    int n = q.size();
    for(int i = 0; i < n; i++) {
        if(i%2==0) {
            q.pop();
        
        }
        else {
            q.push(q.front());
            q.pop();
        }
    }
    display(q);

}
int main() {
    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    q.push(6);
    cout<<"Queue size:"<<q.size()<<endl;
    cout<<"Queue front:"<<q.front()<<endl;
    cout<<"Queue back:"<<q.back()<<endl;
    cout<<"Queue empty:"<<q.empty()<<endl;
    cout<<"Queue elements are: ";
    display(q);
    cout<<"Queue elements in reverse order are: ";
    reverse(q);
    cout<<"Queue elements after removing even indexed elements of -> ";
    reverse(q);
    cout<<"are :";
    removeateven(q);
    
    
      

    


}