class Solution {
public:
    int mn = INT_MAX;
    TreeNode* prev = NULL;

    void solve(TreeNode* root) {
        if(root == NULL) {
            return;
        }

        solve(root->left);

        if(prev != NULL) {
            mn = min(mn, root->val - prev->val);
        }

        prev = root;

        solve(root->right);
    }

    int getMinimumDifference(TreeNode* root) {
        solve(root);
        return mn;
    }
};