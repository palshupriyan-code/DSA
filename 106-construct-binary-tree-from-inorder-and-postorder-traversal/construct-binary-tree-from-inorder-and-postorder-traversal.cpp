class Solution {
public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
             unordered_map<int,int> inmap ; 
             for (int i = 0 ; i<inorder.size(); i++){
                inmap[inorder[i]] = i ; 
             }
             TreeNode* root = buildTree(postorder ,postorder.size()- 1 ,0, inorder , 0 , inorder.size()-1,inmap);
             return root ;
    }
    // poststart = index we read from (back of range), postend = front of range
    
    TreeNode* buildTree(vector<int>& postorder , int poststart , int postend , vector<int>& inorder , int instart , int inend , unordered_map<int, int >& inmap){
        if(postend>poststart || instart > inend){return NULL;}
        TreeNode* root = new TreeNode(postorder[poststart]);

        int inRoot = inmap[root->val];
        int numsleft  = inRoot - instart  ; 

        root->right = buildTree(postorder , poststart - 1, postend + numsleft , inorder , inRoot +1  , inend,inmap);
        root->left = buildTree(postorder ,postend + numsleft -1 ,postend , inorder , instart , inRoot-1,inmap);
        
        return root ; 
    }
};