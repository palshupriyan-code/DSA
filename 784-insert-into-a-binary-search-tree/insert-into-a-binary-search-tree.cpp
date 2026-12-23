class Solution {
public:
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if(!root) return new TreeNode(val);
        TreeNode *cur = root;
        while(cur){
            if(cur->val > val){
                if(!cur->left){
                    cur->left = new TreeNode(val);
                    return root;
                }
                cur=cur->left;
            }
            else{
                if(!cur->right){
                    cur->right = new TreeNode(val);
                    return root;
                }
                cur=cur->right;
            }
        }
        return root;
    }
};