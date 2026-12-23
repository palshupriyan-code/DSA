class Solution {
public:
    TreeNode* insertIntoBST(TreeNode* root, int key) {
        if(!root) return new TreeNode(key);
        TreeNode *cur = root;
        while(cur){
            if(cur->val > key){
                if(!cur->left){
                    cur->left = new TreeNode(key);
                    return root;
                }
                cur=cur->left;
            }
            else{
                if(!cur->right){
                    cur->right = new TreeNode(key);
                    return root;
                }
                cur=cur->right;
            }
        }
        return root;
    }
};