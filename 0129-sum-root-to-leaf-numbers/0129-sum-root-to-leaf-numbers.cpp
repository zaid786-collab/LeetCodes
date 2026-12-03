class Solution {
public:
    int sumleaf(TreeNode* root,int currsum) {
        if(root == NULL) {
            return 0;
        }

        currsum = currsum*10 + root->val;

        if(root->left == NULL && root->right == NULL) {
            return currsum;
        }

        int left = sumleaf(root->left,currsum);
        int right = sumleaf(root->right,currsum);

        return left + right;
    }

    int sumNumbers(TreeNode* root) {
        return sumleaf(root,0);
    }
};