#include<iostream>
#include <vector>
using namespace std;

class Node{

    public:

    int info;
    Node *left, *right;

    Node(int val){
        info = val;
        left = right = NULL;
    }
};

class Tree{

    int id = -1;

    public:

    Node* insert(vector<int>& pre_order){  // time complexity is big ooo of n O(n)
        id++;

        if(pre_order[id]==-1)
        return NULL;

        Node* root = new Node(pre_order[id]);

        root->left = insert(pre_order);
        root->right = insert(pre_order);

        return root;
    }

    void preorder_traversal(Node* root){
        if(root==NULL) return;
        cout<<root->info<<" ";

        preorder_traversal(root->left);
        preorder_traversal(root->right);
    }
};

int main(){
    vector<int> preorder = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};

    Tree t1;
    Node* root = t1.insert(preorder);
    t1.preorder_traversal(root);
}