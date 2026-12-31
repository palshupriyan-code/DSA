class Solution {
public:
    void goodNode(TreeNode* best , TreeNode* root,int & count){
        if(!root) return ;
        if(best-> val <= root->val){
            count++;
            best = root;
        }
        goodNode(best,root->left,count);
        goodNode(best,root->right,count);
    }
    int goodNodes(TreeNode* root) {
        TreeNode* best= root;
        int count = 0 ; 
        goodNode(best,root,count);
        return count;
    }
};
