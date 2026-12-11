class Solution {
public:
    int maxPathSum(TreeNode* root) {

        int maxsum = INT_MIN ; 
        Tsum(root , maxsum ) ; 
        return maxsum ; 
    }
    
    int Tsum(TreeNode* root , int &maxsum ) {

        if(root == nullptr ){return 0 ;}

        int lsum = Tsum(root -> left , maxsum);
        int rsum = Tsum(root -> right , maxsum);
        
        if(lsum <0){lsum = 0 ;}
        if(rsum <0){rsum = 0 ;}

        int sum = root -> val + lsum + rsum ; 
        maxsum = max(sum , maxsum ) ; 

        return root -> val + max(lsum , rsum) ; 
    }
};