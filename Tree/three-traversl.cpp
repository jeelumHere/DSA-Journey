#include<iostream>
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
    Node* insert(int preorder[],int size){
        id++;

        if(id>=size || preorder[id]==-1)
        return NULL;

        Node* root = new Node(preorder[id]);

        root->left = insert(preorder,size);
        root->right = insert(preorder,size);

        return root;
    }

    void inorder_traversal(Node* root){
        if(root==NULL)
        return;

        inorder_traversal(root->left);
        cout<<root->data<<" ";
        inorder_traversal(root->right);
    }

    void preorder_traversal(Node* root){
        if(root==NULL)
        return;

        cout<<root->data<<" ";
        preorder_traversal(root->left);
        preorder_traversal(root->right);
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

    int preorder[] = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};

    int size = sizeof(preorder)/sizeof(preorder[0]);

    Tree t1;

    Node* root = t1.insert(preorder,size);

    cout<<"Inorder Traversl: ";
    t1.inorder_traversal(root);
    cout<<endl;
    cout<<"Preorder Traversl: ";
    t1.preorder_traversal(root);
    cout<<endl;
    cout<<"Postorder Traversl: ";
    t1.postorder_traversal(root);
}
