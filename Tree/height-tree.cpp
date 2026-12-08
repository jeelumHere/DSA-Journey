#include <algorithm>
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};

class Tree {
public:
    int id = -1;

    Node* insert(int array[], int size) {
        id++;
        if (id >= size || array[id] == -1) {
            return nullptr;
        }

        Node* root = new Node(array[id]);
        root->left = insert(array, size);
        root->right = insert(array, size);
        return root;
    }

    int height(Node* root) {
        if (root == nullptr) {
            return -1;
        }

        int left_height = height(root->left);
        int right_height = height(root->right);
        return max(left_height, right_height) + 1;
    }

    void traversal(Node* root) {
        if (root == nullptr) {
            return;
        }

        cout << root->data << " ";
        traversal(root->left);
        traversal(root->right);
    }
};

int main() {
    int arr[11] = {5, 2, -1, -1, 7, 5, -1, -1, 3, -1, -1};

    Tree t1;
    Node* root = t1.insert(arr, 11);

    t1.traversal(root);
    cout << "\nHeight: " << t1.height(root) << "\n";
    return 0;
}