class Solution {
public:
    void inorder(TreeNode* root,vector<int>& Inorder){
        if(!root) return ;

        inorder(root->left,Inorder);
        Inorder.push_back(root->val);
        inorder(root->right,Inorder);
    }

    bool findTarget(TreeNode* root, int k) {
        vector<int> Inorder;
        inorder(root,Inorder);
        int l = 0 ; int r = Inorder.size()-1;
        while(l<r){
            int sum = Inorder[l] + Inorder[r];
            if(sum<k) l++;
            else if(sum>k) r--;
            else return true;
        }
        return false;
    }
};