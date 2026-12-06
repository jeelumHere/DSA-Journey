#include <iostream>
#include <vector>
using namespace std;

class Node{
    public:
    int info;
    Node *left;
    Node *right;

    Node(int val){
        info = val;
        left = right = NULL;
    }
};
class Tree{
    public:
    Node* insertNode(const vector<int>& preOrder, int& id){
        if(id >= preOrder.size()){
            return NULL;
        }

        int value = preOrder[id++];
        if(value == -1){
            return NULL;
        }
        Node* root = new Node(value);

        root->left = insertNode(preOrder, id);
        root->right = insertNode(preOrder, id);

        return root;
    }
};

int main(){
    vector<int> preorder = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    int id = 0;
    Tree t1;
    Node* root = t1.insertNode(preorder, id);

    cout<<root->info<<endl;
    cout<<root->left<<endl;
    cout<<root->right<<endl;
}