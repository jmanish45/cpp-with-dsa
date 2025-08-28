#include <iostream>
#include <climits>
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
void display(Node* root) {
    if(root == NULL){
        return;
    }
    cout<<root->val<<" ";
    display(root->left);
    display(root->right);
}
int sum(Node * root) {
    if(root == NULL) {
        return 0;
    }
    int totalsum = root->val + sum(root->left) + sum(root->right);
    return totalsum;
}
int product(Node* root) {
    
    if(root == NULL) {
        return 1;
    }
    if(root->val == 0) {
        return 0;
    }
    
    int leftProduct = product(root->left);
    int rightProduct = product(root->right);
    if(leftProduct == 0 || rightProduct == 0) {
        return 0;
    }
    int totalproduct = root->val * leftProduct * rightProduct;
    return totalproduct;
}
int size(Node* root) {
    if(root == NULL) {
        return 0;
    }
    int sizeoftree = 1 + size(root->left) + size(root->right);
    return sizeoftree;
}
int maxnode(Node* root) {
    if(root == NULL) {
        return INT_MIN;
    }
    int maxval = max(maxnode(root->left), maxnode(root->right));
    return max(maxval, root->val);
}
int minnode(Node* root) {
    if(root == NULL) {
        return INT_MAX;
    }
    int minval = min(minnode(root->left), minnode(root->right));
    return min(minval, root->val);
}
int levels(Node* root) {
    if(root==NULL) { 
        return 0;
    }
    return 1  + max(levels(root->left), levels(root->right));
}
int main() {
    Node* a = new Node(1);
    Node* b = new Node(2);
    Node* c = new Node(3);
    Node* d = new Node(4);
    Node* e = new Node(5);
    Node* f = new Node(6);
    a->left = b; 
    a-> right = c;
    b->left = d;
    b->right = e;
    c->left = f;
    //output must be 1 2 4 5 3 6
    display(a);
    cout<<endl;
    cout<<sum(a);
    cout<<endl;
    cout<<sum(b);
    cout<<endl;
    cout<<sum(c);
    cout<<endl;
    cout<<sum(d);
    cout<<endl;
    cout<<sum(e);
    cout<<endl;
    cout<<sum(f);
    cout<<endl;
    cout<<"size of tree : " <<size(a);
    cout<<endl;
    cout<<"size of tree : " <<size(b);

    cout<<endl;
    cout<<"Max node : "<<maxnode(a);
    cout<<endl;
    cout<<"Min node : "<<minnode(a);
    cout<<endl;
    cout<<"product of tree : "<<product(a);
    cout<<endl;
    cout<<"Levels of tree : "<<levels(a);
    cout<<endl;
    return 0;

}