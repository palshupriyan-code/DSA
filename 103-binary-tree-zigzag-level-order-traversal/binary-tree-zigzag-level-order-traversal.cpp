class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> result ; 
        queue<TreeNode*> nodesQueue ; 

        if (root==nullptr){return result;}

        nodesQueue.push(root);
        bool lefttoright= true ; 

        while(!nodesQueue.empty()){
            int size = nodesQueue.size();
            vector<int> row(size) ; 

            for(int i = 0 ; i<size ; i++){
                TreeNode* node = nodesQueue.front();
                nodesQueue.pop();

                int index = (lefttoright)? i : (size - i -1) ; 
                row[index]= node -> val ; 

                if(node-> left){
                    nodesQueue.push(node->left);
                }

                if(node->right){
                    nodesQueue.push(node->right);
                }
            }
            lefttoright = !lefttoright; 
            result.push_back(row);
        }
        return result ; 
    }
};