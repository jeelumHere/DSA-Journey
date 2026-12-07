#include<iostream>
#include<vector>
using namespace std;


class Node{
    public:
    int data;
    Node * left;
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
        if(preorder[id]==-1)
        return NULL;


        Node* root = new Node(preorder[id]);

        root->left = insert(preorder);
        root->right = insert(preorder);

        return root;
    }

    void postorder_traversal(Node* root){
        if(root==NULL)
        return;

        postorder_traversal(root->left);
        postorder_traversal(root->right);

        cout<<root->data<<" ";
    }
};

int main(){

    vector<int> preorder = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};

    Tree t1;

    Node* root = t1.insert(preorder);

    t1.postorder_traversal(root);
}