class Solution {
public:
int height(TreeNode* root) {
    if (root == nullptr) return 0;         

    int lh = height(root->left);            
    int rh = height(root->right);
    // if (lh == -1) return -1;            

    if (rh == -1 || lh ==-1) return -1;             

    if (abs(lh - rh) > 1) return -1;     

    return 1 + max(lh, rh);                
}

bool isBalanced(TreeNode* root) {
    return height(root) != -1;
}
};