#include <iostream>
using namespace std;
class Queue {
    public:
    int f;
    int r;
    int arr[5];
    Queue() {
        f = -1;
        r = -1;

    }
    void push(int val) {
        if(r == 4) {
            cout<<"Queue is full"<<endl;
            return;
        }
        arr[++r] = val;
        if(f==-1) {
            f = 0;
        }
    }
    void pop() {
        if(f==-1) {
            cout<<"Queue is empty"<<endl;
            return;
        }
        cout<<"Popped element is "<<arr[f]<<endl;
        if(f==r) {
            f  =-1;
            r = -1;
        }
        else {
            f++;
        }

    }
    void display() {
        if(f==-1) {
            cout<<"Queue is empty"<<endl;
            return;
        }
        cout<<"Queue elements are: ";
        for(int i = f ; i<=r; i++) {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    int front() {
        if(f==-1) {
            cout<<"Queue is empty"<<endl;
            return -1;
        }
        return arr[f];
    }
    int back() {
        if(f==-1) {
            cout<<"Queue is empty"<<endl;
            return -1;
        }
        return arr[r];
    }
    int size() {
        if(f==-1) {
            return 0;
        }
        return r-f+1;
    }
    bool isempty() {
        if(f==-1) {
            return true;
        }
        return false;
    }
    void clear() {
        f = -1;
        r = -1;
        cout<<"Queue is cleared"<<endl;
    }

};
int main() {
    Queue q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    q.push(6);
    cout<<"Queue size:"<<q.size()<<endl;
    cout<<"Queue front:"<<q.front()<<endl;
    cout<<"Queue back:"<<q.back()<<endl;
    cout<<"Queue empty:"<<q.isempty()<<endl;
    
    q.display();
    
}