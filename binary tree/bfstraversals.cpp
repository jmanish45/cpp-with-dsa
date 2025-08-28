#include <iostream>
using namespace std;
class Node {
    public:
    int val;
    Node* left;
    Node* right;
    Node(int val) {
        this-> val = val;
        this -> left  = NULL;
        this -> right = NULL;
    }
};
int level(Node* root) {
    if(root==NULL) return 0;
    return 1 + max(level(root->left), level(root->right));
}
void nthlevel(Node* root, int currlevel, int level) {
    if(root==NULL) {
        return;
    }
    if(currlevel == level) {
        cout<<root->val<<" ";
        return;
    }
    nthlevel(root->left, currlevel+1, level);
    nthlevel(root->right, currlevel+1, level);
}
void levelorder(Node* root) {
    if(root==NULL) return ;
    int n = level(root);
    for(int i=1; i<=n;i++) {
        nthlevel(root, 1,i);
        cout<<endl;
    }
}
int main() {
    Node* a = new Node(1);
    Node* b = new Node(2);
    Node* c = new Node(3);
    Node* d = new Node(4);
    Node* e = new Node(5);
    Node* f = new Node(6);
    Node* g = new Node(7);
    a->left = b;
    a-> right = c; 
    b->left = d;
    b->right = e;
    c->left = f;
    c->right = g;
    cout<<"Level 0: "; 
    nthlevel(a, 1, 1);
    cout<<endl;
    cout<<"Level 1: ";
    nthlevel(a, 1, 2);
    cout<<endl;
    cout<<"Level 2: ";
    nthlevel(a, 1, 3);
    cout<<endl;
    levelorder(a);
    cout<<endl;
    

    
}