class Solution {
public:
    int widthOfBinaryTree(TreeNode* root) {
        queue <pair<TreeNode* , unsigned long long >> q ; 
        int ans = 0  ; 
        if(!root){return ans;}

        q.push({root,0});
        while(!q.empty()){
            unsigned long long mmin = q.front().second; 
            int size = q.size();
            unsigned long long  first = 0  , last = 0  ; 

            for(int i = 0 ; i<size ; i++){
                TreeNode* node = q.front().first ; 
                unsigned long long cur_id = q.front().second - mmin ; 

                q.pop();
                if(i==0){first = cur_id;}
                if(i==size -1){last= cur_id;}

                if(node->left){
                    q.push({node->left,2*cur_id + 1});
                    }
                if(node->right){
                    q.push({node->right,2*cur_id + 2});
                }
            }
            ans = max(ans,(int)(last-first +1));
        }
        return ans;
    }
};