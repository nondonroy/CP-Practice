class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int n = s.length();
        map<char, int> lastpos;

        int ans = 0, last = 0;
        for(int i = 0; i < n; i++) {
            if(lastpos.find(s[i]) != lastpos.end()) {
                last = max(lastpos[s[i]] + 1, last);
                ans = max(ans, i - last + 1);
                lastpos[s[i]] = i;
            }
            else {
                lastpos[s[i]] = i;
                ans = max(ans, i - last + 1);
            }
        }
        return ans;
    }
};
