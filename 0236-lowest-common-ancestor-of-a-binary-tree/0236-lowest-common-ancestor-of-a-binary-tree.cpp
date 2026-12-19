class Solution {
public:
    bool rootpath(TreeNode* root,TreeNode* n,vector<TreeNode*> &path) {
        if(root == NULL) {
            return false;
        }

        path.push_back(root);

        if(root == n) {
            return true;
        }

        bool isleft = rootpath(root->left,n,path);
        bool isright = rootpath(root->right,n,path);

        if(isleft || isright) {
            return true;
        }

        path.pop_back();
        return false;
    }

    TreeNode* LCA(TreeNode* root,TreeNode* n1,TreeNode* n2) {
        vector<TreeNode*> path1;
        vector<TreeNode*> path2;

        rootpath(root,n1,path1);
        rootpath(root,n2,path2);

        TreeNode* lca;
        for(int i=0,j=0;i<path1.size() && j<path2.size();i++,j++) {
            if(path1[i] != path2[j]) {
                return lca;
            }
            lca = path2[j];
        }

        return lca;
    }

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        return LCA(root,p,q);        
    }
};