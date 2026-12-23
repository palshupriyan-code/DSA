class Solution {
public:
    TreeNode* deleteNode(TreeNode* root, int key) {
        if (!root)
            return root;

        if (root->val == key) {
            if (!root->left)
                return root->right;
            if (!root->right)
                return root->left;
            TreeNode* temp = root->right;
            while (temp->left)
                temp = temp->left;
            temp->left = root->left;
            return root->right;
        }

        TreeNode* cur = root;
        while (cur) {
            if (cur->val > key) {
                TreeNode* delNode = cur->left;
                if (delNode && delNode->val == key) {
                    if (delNode->right && delNode->left) {
                        cur->left = delNode->right;
                        TreeNode* temp = delNode->right;
                        while (temp->left)
                            temp = temp->left;
                        temp->left = delNode->left;
                    } else if (delNode->right) {
                        cur->left = delNode->right;
                    } else if (delNode->left) {
                        cur->left = delNode->left;
                    } else {
                        cur->left = nullptr;
                    }
                    return root;
                }
                cur = cur->left;
            } else {
                TreeNode* delNode = cur->right;
                if (delNode && delNode->val == key) {
                    if (delNode->left && delNode->right) {
                        cur->right = delNode->left;
                        TreeNode* temp = delNode->left;
                        while (temp->right)
                            temp = temp->right;
                        temp->right = delNode->right;
                    } else if (delNode->left) {
                        cur->right = delNode->left;
                    } else if (delNode->right) {
                        cur->right = delNode->right;
                    } else {
                        cur->right = nullptr;
                    }
                    return root;
                }
                cur = cur->right;
            }
        }
        return root;
    }
};