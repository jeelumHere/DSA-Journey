
#include<iostream>
#include<queue>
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

    Node* insert(int preorder[], int size){
        id++;

        if(id >= size || preorder[id] == -1)
            return NULL;

        Node* root = new Node(preorder[id]);

        root->left = insert(preorder, size);
        root->right = insert(preorder, size);

        return root;
    }

    // Insert using Level Order
    void insertion(Node* root, int val){
        if(root == NULL)
            return;

        queue<Node*> q;
        q.push(root);

        while(!q.empty()){
            Node* temp = q.front();
            q.pop();

            if(temp->left == NULL){
                temp->left = new Node(val);
                return;
            }
            else
                q.push(temp->left);

            if(temp->right == NULL){
                temp->right = new Node(val);
                return;
            }
            else
                q.push(temp->right);
        }
    }


    void updation(Node* root, int oldVal, int newVal){
        if(root==NULL){
            return;
        }

        if(root->data==oldVal){
            root->data = newVal;
            return;
        }

        updation(root->left,oldVal,newVal);
        updation(root->right,oldVal,newVal);

    }

    // Deletion helper
    void deletion(Node* root, int val){
        if(root == NULL)
            return;

        if(root->left == NULL && root->right == NULL){
            if(root->data == val)
                root = NULL;
            return;
        }

        queue<Node*> q;
        q.push(root);

        Node* target = NULL;
        Node* temp = NULL;
        Node* parent = NULL;

        while(!q.empty()){
            temp = q.front();
            q.pop();

            if(temp->data == val)
                target = temp;

            if(temp->left){
                parent = temp;
                q.push(temp->left);
            }

            if(temp->right){
                parent = temp;
                q.push(temp->right);
            }
        }

        if(target == NULL)
            return;

        int deepestVal = temp->data;
        target->data = deepestVal;

        if(parent->right == temp)
            parent->right = NULL;
        else
            parent->left = NULL;

        delete temp;
    }

    void inorder_traversal(Node* root){
        if(root == NULL)
            return;

        inorder_traversal(root->left);
        cout << root->data << " ";
        inorder_traversal(root->right);
    }

    void preorder_traversal(Node* root){
        if(root == NULL)
            return;

        cout << root->data << " ";
        preorder_traversal(root->left);
        preorder_traversal(root->right);
    }

    void postorder_traversal(Node* root){
        if(root == NULL)
            return;

        postorder_traversal(root->left);
        postorder_traversal(root->right);
        cout << root->data << " ";
    }
};

int main(){

    int preorder[] = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};

    int size = sizeof(preorder)/sizeof(preorder[0]);

    Tree t1;

    Node* root = t1.insert(preorder, size);

    cout << "Original Tree: ";
    t1.inorder_traversal(root);

    // Insertion
    t1.insertion(root, 6);

    cout << "\nAfter Insertion: ";
    t1.inorder_traversal(root);

    // Updation
    t1.updation(root, 6, 10);

    cout << "\nAfter Updation: ";
    t1.inorder_traversal(root);

    // Deletion
    t1.deletion(root, 10);

    cout << "\nAfter Deletion: ";
    t1.inorder_traversal(root);

}

