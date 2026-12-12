#include <iostream>
#include <vector>
using namespace std;


class Node{
    public: 

    int val;
    Node *left,*right;

    Node(int data){
        val = data;
        left = right = NULL;
    }
};

class BST{

    public:

    Node* insertNode(Node* root,int val){
        if(root==NULL)
        return new Node(val);

        if(val<root->val)
        {root->left = insertNode(root->left,val);}
        else
        {root->right = insertNode(root->right,val);}

        return root;
    }

    Node* builtBST(vector<int> arr){
        Node* root = NULL;
        
        for(int val : arr){
            root = insertNode(root,val);
        }

        return root;
    }

    void inorder(Node* root){
        if(root==NULL)
        return;

        inorder(root->left);
        cout<<root->val<<" ";
        inorder(root->right);
    }
};

int main(){
    vector<int> arr = {3,2,1,5,6,4,10,15,9,7};

    BST bst1;
    Node* root = bst1.builtBST(arr);
    bst1.inorder(root);
    cout<<endl; 
}