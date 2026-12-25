class Solution {
public:
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        unordered_map<int,int> inmap;
        vector<int> inorder = preorder;
        sort(inorder.begin(),inorder.end());

        for(int i = 0 ; i<inorder.size();i++){
            inmap[inorder[i]] = i;
        }
        TreeNode* root = buildTree(preorder,0,preorder.size()-1,inorder,0,inorder.size()-1,inmap);
        return root;
    }

    TreeNode* buildTree(vector<int>& preorder , int prestart , int preend , vector<int>& inorder , int instart , int inend , unordered_map<int, int >& inmap){
        if(prestart>preend || instart>inend) return nullptr;

        TreeNode* root= new TreeNode(preorder[prestart]);
        int inRoot= inmap[root->val];
        int numleft = inRoot - instart;

        root->left = buildTree(preorder,prestart+1,prestart + numleft,inorder,instart,inRoot-1,inmap); 

        root->right = buildTree(preorder,prestart + numleft+1,preend,inorder,inRoot+1,inend,inmap);

        return root; 
    }
};