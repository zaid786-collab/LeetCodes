class Solution {
public:
    TreeNode* BuildTree(vector<int>& preorder, vector<int>& inorder, int& index,int startin,int endin) {
        
        if(startin > endin) {
            return NULL;
        }

        int value = preorder[index++];
        TreeNode* root = new TreeNode(value);

        int position_in = startin;
        while(inorder[position_in] != value) {
            position_in++;
        }

        root->left = BuildTree(preorder,inorder, index,startin,position_in-1);
        root->right = BuildTree(preorder,inorder,index,position_in+1,endin);

        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int index = 0;
        return BuildTree(preorder,inorder,index,0,inorder.size()-1);
    }
};