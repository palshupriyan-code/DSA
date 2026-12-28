class Solution {
public:
    void pushLeft(TreeNode* root, stack<TreeNode*>& st1) {
        st1.push(root);
        while (root->left) {
            st1.push(root->left);
            root = root->left;
        }
    }
    int next(stack<TreeNode*>& st1) {
        TreeNode* NextEle = st1.top();
        st1.pop();
        if (NextEle->right) {
            pushLeft(NextEle->right,st1);
        }
        return NextEle->val;
    }

    void pushRight(TreeNode* root, stack<TreeNode*>& st2) {
        st2.push(root);
        while (root->right) {
            st2.push(root->right);
            root = root->right;
        }
    }

    int before(stack<TreeNode*>& st2) {
        TreeNode* NextEle = st2.top();
        st2.pop();
        if (NextEle->left) {
            pushRight(NextEle->left,st2);
        }
        return NextEle->val;
    }
    bool findTarget(TreeNode* root, int k) {
        stack<TreeNode*> st1;
        stack<TreeNode*> st2;
        pushLeft(root, st1);
        pushRight(root, st2);

        int i = next(st1);
        int j = before(st2);
        while (i < j) {
            if(i+j <k) i = next(st1);
            else if (i+j>k) j = before(st2);
            else return true ;
        }
        return false ; 
    }
};