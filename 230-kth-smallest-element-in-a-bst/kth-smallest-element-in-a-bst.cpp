class Solution {
private:
    // Pushes values in descending order, so the smallest ends up on top
    void fillStack(TreeNode* root, stack<int>& st) {
        if (root == nullptr) return;

        fillStack(root->right, st);  // larger values first
        st.push(root->val);          // then the current node
        fillStack(root->left, st);   // then smaller values
    }

public:
    int kthSmallest(TreeNode* root, int k) {
        stack<int> st;
        fillStack(root, st);

        // Remove the k-1 smallest elements
        for (int i = 1; i < k; i++) {
            st.pop();
        }

        return st.top();
    }
};