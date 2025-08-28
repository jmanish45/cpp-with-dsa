#include <iostream>
using namespace std;


    class Node {
        public:
        int val;
        Node* next;
        Node(int val) {
            this -> val = val;
            next = NULL;
        }
};
int main() {
    Node a(10);
    Node b(20);
    Node c(30);
    Node d(40);
    a.next = &b;
    b.next = &c;
    c.next = &d;
    cout<<a.val<<endl;
    cout<<a.next->val<<endl;
    cout<<a.next->next->val<<endl;
    cout<<((a.next))->val<<endl;;
    
}