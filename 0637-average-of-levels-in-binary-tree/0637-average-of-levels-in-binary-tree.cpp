class Solution {
public:
    void levelavr(TreeNode* root,int currlevel,vector<int>& count, vector<double>& sum) {
        if(root ==  NULL) {
            return;
        }

        if(sum.size() == currlevel) {  // create new level if visiting for first time
            sum.push_back(0);
            count.push_back(0);
        }

        sum[currlevel] += root->val;
        count[currlevel]++;

        levelavr(root->left,currlevel+1,count,sum);
        levelavr(root->right,currlevel+1,count,sum);    
    }
    vector<double> averageOfLevels(TreeNode* root) {
        vector<double> sum;
        vector<int> count;

        levelavr(root,0,count,sum);    

        vector<double> ans;

        for(int i=0;i<sum.size();i++) {
            ans.push_back(sum[i]/count[i]);
        }    

        return ans;
    }
};