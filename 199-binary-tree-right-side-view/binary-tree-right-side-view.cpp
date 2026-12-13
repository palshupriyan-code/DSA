class Solution {
  public:
    vector<int> rightSideView(TreeNode *root) {
        
        vector<int>res ; 
        if(root==nullptr) return res ;
        
        map<int,int> mpp ; 
        queue<pair<TreeNode*,int>> q;
        
        q.push({root, 0});
        
        while(!q.empty()){
            
            auto p = q.front();
            q.pop();
            
            TreeNode* node = p.first;
            int line = p.second; 
            
            if(mpp.find(line)==mpp.end()){mpp[line]=node->val;}
            
            if(node->right){q.push({node->right,line+1});}
            if(node->left){q.push({node->left,line+1});}
        }
        for(auto p:mpp){
            res.push_back(p.second);
        }
        return res ; 
    }
};