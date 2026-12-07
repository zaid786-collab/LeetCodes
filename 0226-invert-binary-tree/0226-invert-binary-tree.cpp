class Solution {
public:
    TreeNode* invert(TreeNode* root) {
        if(root == NULL) {
            return NULL;
        }

        TreeNode* right = invert(root->right);
        TreeNode* left = invert(root->left);

        root->left = right;
        root->right = left;

        return root;
    }
    TreeNode* invertTree(TreeNode* root) {
        return invert(root);
    }
};