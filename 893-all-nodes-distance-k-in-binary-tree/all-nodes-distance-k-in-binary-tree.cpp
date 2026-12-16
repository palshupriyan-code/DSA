class Solution {
public:
    void parentTracker(TreeNode* root,unordered_map<TreeNode*, TreeNode*>& parentTrack) {
        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            TreeNode* current = q.front();
            q.pop();

            if (current->left) {
                parentTrack[current->left] = current;
                q.push(current->left);
            }
            if (current->right) {
                parentTrack[current->right] = current;
                q.push(current->right);
            }
        }
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*, TreeNode*> parentTrack;
        parentTracker(root, parentTrack);

        unordered_map<TreeNode*, bool> visited;
        queue<TreeNode*> q;
        q.push(target);                 
        visited[target] = true;
        int curr_level = 0;

        while (!q.empty()) {
            int size = q.size();
            if (curr_level++ == k) break;

            for (int i = 0; i < size; i++) {
                TreeNode* current = q.front();
                q.pop();

                if (current->left && !visited[current->left]) {
                    q.push(current->left);
                    visited[current->left] = true;
                }
                if (current->right && !visited[current->right]) {
                    q.push(current->right);
                    visited[current->right] = true;
                }
                
                TreeNode* parent = parentTrack[current];
                if (parent && !visited[parent]) {
                    q.push(parent);
                    visited[parent] = true;
                }
            }
        }

        vector<int> res;
        while (!q.empty()) {
            res.push_back(q.front()->val);
            q.pop();
        }
        return res;
    }
};