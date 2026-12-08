#include <iostream>
#include <vector>
#include <climits>

using namespace std;

class Node
{
public:
    int data;
    Node *left;
    Node *right;

    Node(int val)
    {
        data = val;
        left = right = NULL;
    }
};

class Tree
{
public:
    int id = -1;
    int min = INT_MAX;
    int max = INT_MIN;
    int count = 0;
    int sVal = -1;
    Node *insert(vector<int> &preorder)
    {

        id++;

        if (preorder[id] == -1)
            return NULL;

        Node *root = new Node(preorder[id]);

        root->left = insert(preorder);
        root->right = insert(preorder);

        return root;
    }

    void inorder_traversal(Node *root)
    {
        if (root == NULL)
            return;

        inorder_traversal(root->left);
        cout << root->data << " ";
        inorder_traversal(root->right);
    }

    void find_min(Node *root)
    {
        if (root == NULL)
            return;

        if (root->data < min)
            min = root->data;

        find_min(root->left);
        find_min(root->right);
    }

    void find_max(Node *root)
    {
        if (root == NULL)
            return;

        if (root->data > max)
            max = root->data;

        find_max(root->left);
        find_max(root->right);
    }

    void total_nodes(Node* root){
        if(root==NULL)
        return;
        count++;

        total_nodes(root->left);
        total_nodes(root->right);
    }

    
    int calculate_height(Node* root){
        if(root=NULL)
        return 0;

        int leftHeight = calculate_height(root->left);
        int rightHeight = calculate_height(root->right);

        if(leftHeight>rightHeight)
        return leftHeight;
        else
        return rightHeight;
    }

    void search(Node* root,int val){
        if(root==NULL)
        return ;

        

        search(root->left,val);
        search(root->right,val);
        if(root->data==val)
        sVal = val;
    }

};

int main()
{

    vector<int> preorder = {
        5,
        2, 4, -1, -1, 1, -1, -1,
        3, 6, -1, -1, 10, -1, -1};

    Tree t1;

    Node *root = t1.insert(preorder);

    
    t1.find_min(root);
    t1.find_max(root);
    t1.total_nodes(root);
    t1.search(root,6);
    cout<<endl;

    cout<<"Displaying tree information: ";
    t1.inorder_traversal(root);
    cout << "\nMinimum: " << t1.min << endl;
    cout << "Maximum: " << t1.max << endl;
    cout<<"Searched found: "<<t1.sVal<<endl;
    cout<<"Height: "<<t1.calculate_height(root)<<endl;
    cout << "T.Nodes: " << t1.count << endl;
}