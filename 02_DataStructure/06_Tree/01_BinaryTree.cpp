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

int sizeTree(Node* root){
    if(root==NULL) return 0;
    return 1 + sizeTree(root->left) + sizeTree(root->right);
}

int sum(Node* root){
    if(root == NULL) return 0;
    return root->val + sum(root->left) + sum(root->right);
}

int product(Node* root){
    if(root==NULL) return 1;
    return root->val * product(root->right) * product(root->left);
}

int maxNode(Node* root){
    if(root==NULL) return -1111;

    int leftMax = maxNode(root->left);
    int rightMax = maxNode(root->right);

    return max(root-> val, max(leftMax, rightMax));
}

int minNode(Node* root){
    if(root==NULL) return 11111;

    int leftMin = minNode(root->left);
    int rightMin = minNode(root->right);

    return min(root-> val, min(leftMin, rightMin));
}

int levels(Node* root){
    if(root==NULL) return 0;
    return 1 + max(levels(root->left), levels(root->right));
}

int main() {
    Node* a = new Node(1);
    Node* b = new Node(2);
    Node* c = new Node(3);
    Node* d = new Node(4);
    Node* e = new Node(5);
    Node* f = new Node(6);

    //Attaching nodes to form a tree
    a->left = b; a->right = c;
    b->left = d; b->right = e;
    c->right = f;

    //Print tree
    printTree(a);
    cout << endl;
    cout << sizeTree(a) << endl;
    cout << sum(a) <<endl;
    cout << product(a) <<endl;
    cout << maxNode(a) << endl;
    cout << minNode(a) << endl;
    cout << levels(a) << endl;
    return 0;
}                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    