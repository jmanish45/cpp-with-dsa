#include <iostream>
using namespace std;
class Node {
    public:
    int val;
    Node* next;
    public:
    Node (int val) {
        this -> val= val;
        next = NULL;
    }
};
class Linkedlist {
    public:
    Node* head;
    Node* tail;
    int size;
    
    Linkedlist(){
        head = tail = NULL;
        size = 0;
    }
    void insertAtEnd(int val) {
        Node* temp = new Node (val);
        if(size==0) {
            head = tail = temp;
        }
        else {
            tail-> next = temp;
            tail = temp;
        }
        size++;
    }
    void insertAtHead(int val) {
        Node* temp = new Node (val);
        if(size==0) {
            head = tail = temp;
        }
        else {
            temp-> next = head;
            head = temp;
        }
        size++;
    }
    void insertAtIdx(int idx, int val) {
       if(idx==0) insertAtHead(val);
       else if(idx==size)  insertAtEnd(val);
        else if(idx<0 || idx>size) {
            cout<<"Invalid input idx"<<endl;
        }
        else {
            Node * t = new Node(val);
            Node * temp = head;
            for(int i =0; i<idx-1;i++) {
                temp = temp  -> next;
            }
            t->next = temp -> next;
            temp -> next = t;
            size++;
        }

    }
    int getAtIdx(int idx) {
        if(idx==0) {
            return head->val;
        }
        else if(idx==size-1) {
            return tail-> val;
        }
        else if(idx<0 || idx>=size) {
            return -1;
        }
        else {
            Node * temp = head;
            for(int i = 0; i< idx; i++) {
                temp = temp-> next;

            }
            return temp-> val;
        }
    }
    void deleteAtHead() {
        if(size==0) {
            cout<<"List is empty "<<endl;
            return;
        }
        else if(size==1) {
            head = tail = NULL;
            size = 0;
        }
        else {
            head = head -> next;
            size--;
        }
    }
    void deleteAtTail() {
        if(size==0) {
            cout<<"List is Empty"<<endl;
            return;
        }
        else if(size==1) {
            head = tail = NULL;
            size=0;
        }
        else {
            Node * temp = head;
            while(temp->next !=tail ) {
                temp = temp->next;
                temp -> next = NULL;
            }
            tail = temp;
        }
  }
  void deleteAtIndex(int idx) {
      if(idx==0) {
          deleteAtHead();
      }
      else if(idx==size-1) {
          deleteAtTail();
      }
      else if(idx<0 || idx>=size) {
          cout<<"Invalid input idx"<<endl;
      }
      else {
          Node * temp = head;
          for(int i = 0; i<idx-1; i++) {
              temp = temp->next;
          }
          temp->next = temp->next->next;
          size--;
      }
  }
    void display() {
        Node* temp = head;
        while(temp!=NULL) {
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
  
};
int main() {
    Linkedlist ll;
    ll.insertAtEnd(10);
    ll.display();
    ll.insertAtEnd(20);
    ll.insertAtEnd(30);
    ll.insertAtEnd(40);
    ll.display();
    cout<<ll.size<<endl;
    ll.insertAtHead(5);
    ll.display();
    cout<<ll.size<<endl;;
    ll.insertAtIdx(2,15);
    ll.display();
    cout<<ll.size<<endl;
    cout<<ll.getAtIdx(5)<<endl;
    ll.deleteAtHead();
    ll.display();
    ll.deleteAtTail();
    return 0;
}