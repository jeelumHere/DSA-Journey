
#include<iostream>
#include<vector>
using namespace std;

class Node{
    public:

    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = right = NULL;
    }
};

class Tree{
    public:

    int id = -1;

    Node* insert(vector<int>& preorder){

        id++;

        if(preorder[id] == -1)
            return NULL;

        Node* root = new Node(preorder[id]);

        root->left = insert(preorder);
        root->right = insert(preorder);

        return root;
    }

    void inorder_traversal(Node* root){
        if(root == NULL)
            return;

        inorder_traversal(root->left);
        cout << root->data << " ";
        inorder_traversal(root->right);
    }
};

int main(){

    vector<int> preorder = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};

    Tree t1;

    Node* root = t1.insert(preorder);

    t1.inorder_traversal(root);
}
