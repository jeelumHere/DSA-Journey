
#include<iostream>
#include<vector>
using namespace std;

class Node {
public:
    int info;
    Node *left;
    Node *right;

    Node(int val) {
        info = val;
        left = right = NULL;
    }
};

class Tree {
public:
    int id = -1;

    Node* insertNode(vector<int>& preorder) {
        id++;

        if(preorder[id] == -1) {
            return NULL;
        }

        Node* root = new Node(preorder[id]);

        root->left = insertNode(preorder);
        root->right = insertNode(preorder);

        return root;
    }
};

int main() {
    vector<int> preorder = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};

    Tree t1;
    Node* root = t1.insertNode(preorder);

    cout << root->info << endl;
    cout << root->left->info << endl;
    cout << root->right->info << endl;
    cout << root->right->left->info << endl;
    cout << root->right->right->info << endl;
}
