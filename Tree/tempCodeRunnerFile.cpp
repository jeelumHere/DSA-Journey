void search(Node* root,int val){
        if(root==NULL)
        return ;

        

        search(root->left);
        search(root->right);
        if(root->data==val)
        sVal = val;
    }