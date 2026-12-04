class Solution {
public:
    vector<int> diStringMatch(string s) {
        int n = s.length();
        vector<int> ans;

        int z = -1;
        int d = n+1;

        for(int i=0;i<n;i++) {
            if(s[i] == 'D') {
                d--;
                ans.push_back(d);
            } else {
                z++;
                ans.push_back(z);
            }
        }

        ans.push_back(--d);

        return ans;
    }
};