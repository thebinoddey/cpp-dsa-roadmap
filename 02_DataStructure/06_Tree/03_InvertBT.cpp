#include <iostream>

using namespace std;

class Node {
    public:
        int val;
        Node* left;
        Node* right;

        Node(int val){
            this->val = val;
            this->left = this->right = NULL;
        }
};
void printTree(Node* root){
    if(root==NULL) return;
    cout << root->val << " ";
    printTree(root->left);
    printTree(root->right);
}

void invertTree(Node* root){
    if(root==NULL) return;
    swap(root->left, root->right);
    invertTree(root->left);
    invertTree(root->right);
}

int main() {
    Node* a = new Node(4);
    Node* b = new Node(2);
    Node* c = new Node(7);
    Node* d = new Node(1);
    Node* e = new Node(3);
    Node* f = new Node(6);
    Node* g = new Node(9);

    //Attaching nodes to form a tree
    a->left = b; a->right = c;
    b->left = d; b->right = e;
    c->right = f; c->right = g;

    //Print tree
    cout << "Before Inversion: ";
    printTree(a);
    cout << endl << "After Inversion: ";
    invertTree(a);
    printTree(a);
}                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    