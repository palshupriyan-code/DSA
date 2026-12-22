class Solution {
public:
    void flatten(TreeNode* root) {
        stack<TreeNode*> st;
        if(!root) return ;
        st.push(root);
        while(!st.empty()){
            TreeNode* node =st.top();
            st.pop();
            if(node->right){
                st.push(node->right);
            }

            if(node->left){
                st.push(node->left);
            }

            if(!st.empty()){
            TreeNode* NextN = st.top();
            node ->right =NextN;
            node->left = nullptr ; 
            }
        }
        return;
    }
};