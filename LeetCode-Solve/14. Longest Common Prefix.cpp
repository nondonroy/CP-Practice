class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();
        int len = 500;
        for(int i = 0; i < n; i++) {
            len = min(len, (int) strs[i].size());
        }
        string ans;
        for(int i = 0 ; i < len; i++) {
            bool f = true;
            char ch = strs[0][i];
            for(int j = 0; j < n; j++) {
                if(strs[j][i] != ch) {
                    f = false;
                    break;
                }
            }
            if(f) ans.push_back(ch);
            else break;
        }
        return ans;
    }
};
