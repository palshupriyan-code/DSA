class Solution {
public:
    bool isSymmetric(TreeNode* root) {
        return root==nullptr || isSymmetricC(root-> left , root-> right);
    }

    bool isSymmetricC(TreeNode* left , TreeNode* right){
        if(left==nullptr || right==nullptr) return left == right ;

        if(left->val != right->val) return false ;
        return isSymmetricC(left->left,right->right)
         && isSymmetricC(left->right,right->left);
         
    }
};