class BSTIterator {
    stack<TreeNode*> st;

public:
    void push(TreeNode* root) {
        st.push(root);
        while (root->left) {
            st.push(root->left);
            root = root->left;
        }
    }
    BSTIterator(TreeNode* root) {
        push(root);
    }

    int next() {
        TreeNode* NextEle = st.top();
        st.pop();
        if (NextEle->right) {
            push(NextEle->right);
        }
        return NextEle->val;
    }

    bool hasNext() { return !st.empty(); }
};
