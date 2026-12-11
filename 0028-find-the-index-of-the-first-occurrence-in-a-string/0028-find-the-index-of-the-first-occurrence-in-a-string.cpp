class Solution {
public:
    int strStr(string haystack, string needle) {
        int ans = -1;

        for(int i=0;i<haystack.size();i++) {
            bool flag = true;

            for(int j=0;j<needle.size();j++) {
                if(haystack[i+j] != needle[j]) {
                    flag = false;
                    break;
                }
            }

            if(flag) {
                ans = i;
                return ans;
            }
        }
        return -1;
    }
};