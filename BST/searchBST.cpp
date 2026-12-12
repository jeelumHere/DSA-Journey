#include<iostream>
#include<vector>
using namespace std;


class Node{
    public:

    int data;
    Node *right,*left;

    Node(int val){
        data = val;
        right = left = NULL;
    }
};

class BST{
    public:

    Node* insertNode(Node* root,int val){
        if(root==NULL)
        return new Node(val);

        if(val<root->data)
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

    bool search(Node* root,int key){
        if(root==NULL)
        return false;

        if(root->data==key){
            return true;
        }
        
        if(root->data<key){
            return search(root->right,key);
        }
        else{
            return search(root->left,key);
        }
    }

    void inorder(Node* root){
        if(root==NULL){
            return;
        }

        inorder(root->left);
        cout<<root->data<<" ";
        inorder(root->right);
        
    }
    
};

int main() {
    vector<int> arr = {3, 2, 1, 5, 6, 4, 10, 15, 9, 7};
    BST t1;
    Node* root = t1.builtBST(arr);

    // Print the sorted BST using your inorder traversal
    cout << "Inorder traversal: ";
    t1.inorder(root);
    cout << endl;

    // Fixed search call and endl typo
    if (t1.search(root, 10)) {
        cout << "76 key is found in tree" << endl;
    } else {
        cout << "Key not found" << endl;
    }

    return 0;
}
