#include<iostream>
using namespace std;

class Node{
    public:

    int data;
    Node *left,*right;

    Node(int val){
        data = val;
        left = right = NULL;
    }

};

class Tree{
    public:

    int id = -1;

    Node* insert(int arr[],int size){
        id++;
        if(arr[id]==-1 || id>=size)
        return NULL;

        Node* root = new Node(arr[id]); 

        root->left = insert(arr,size);
        root->right = insert(arr,size);

        return root;
    }

    int countNodes(Node* root){
        if(root==NULL){
            return 0;
        }

        return 1 + countNodes(root->left) + countNodes(root->right);
    }
};

int main(){
    int arr[20] = {3,5,2,1,-1,-1,-1,-1,6,1,3,-1,-1,-1,-1};

    Tree t;
    Node* root = t.insert(arr,15) ;
    cout<<"Total Nodes: "<<t.countNodes(root)<<endl;
}