#include <iostream>
using namespace std;
class Node {
    public:
    int data;
    Node* next;
    Node(int val) {
        data = val;
        next = NULL;
    }

};
class Queue {
    public :
    Node* front;
    Node * rear;
    int size;
    Queue() {
        front = NULL;
        rear = NULL;
        size = 0;
    }
    void push(int val) {
        Node* temp = new Node(val);
        if(size==0) front = rear = temp;
        else {
            rear -> next = temp;
            rear = temp;

        }
        size++;
    }
    void pop() {
        if(size==0) {
            cout<<"Queue is empty"<<endl;
            return;
        }
        else {
            cout<<"Popped element is "<<front->data<<endl;
            Node* temp  =  front;
            front = front->next;
            delete temp;
            size--;
        }
    }
    int frontofqueue() {
        if(size==0) {
            cout<<"Queue is empty"<<endl;
            return -1;
        }
        return front->data;
    }
    int back() {
        if(size==0) {
            cout<<"Queue is empty"<<endl;
            return -1;
        }
        return rear->data;
    }
    int sizeofqueue() {
        return size;
    }
    void isempty() {
        if(size==0) {
            cout<<"Queue is empty"<<endl;
        }
        else {
            cout<<"Queue is not empty"<<endl;
        }
    }
    void display() {
        if(size==0) {
            cout<<"Queue is empty" <<endl;
            return;
        }
        Node* temp = front;
        while(temp!=NULL) {
            cout<<temp->data;
            temp = temp -> next;
            
        }
        cout<<endl;
    }
};

int main() {
  Queue q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.push(60);

    q.display();
    cout<<"Front of queue is "<<q.frontofqueue()<<endl;
    cout<<"Back of queue is "<<q.back()<<endl;
    cout<<"Size of queue is "<<q.sizeofqueue()<<endl;
    q.pop();
    q.pop();
    q.pop();
    q.pop();
    q.pop();
    q.pop();
    q.pop();
    q.display();
    cout<<"Front of queue is "<<q.frontofqueue()<<endl;
    cout<<"Back of queue is "<<q.back()<<endl;


    cout<<"Size of queue is "<<q.sizeofqueue()<<endl;
    q.isempty();
    q.pop();
    q.push(100);
    q.push(200);
    q.push(300);
    q.push(400);
    q.push(500);
    q.push(600);
    q.display();
    cout<<"Front of queue is "<<q.frontofqueue()<<endl;
    cout<<"Back of queue is "<<q.back()<<endl;
}