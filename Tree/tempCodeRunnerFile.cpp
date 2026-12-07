Node* insertNode(vector<int>& preorder) {
        id++;

        if(preorder[id] == -1) {
            return NULL;
        }

        Node* root = new Node(preorder[id]);

        root->left = insertNode(preorder);
        root->right = insertNode(preorder);

        return root;
    }