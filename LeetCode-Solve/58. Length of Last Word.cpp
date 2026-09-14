class Solution {
public:
    int lengthOfLastWord(string s) {
        int n = s.length();
        int ans = 0, last = 0;
        for(int i = 0; i < n; i++) {
            if(s[i] == ' ') {
               if(i > 0 && s[i - 1] != ' ') ans = last;
                last = 0;
            }
            else last++;
        }
        if(s[n - 1] != ' ') ans = last;
        return ans;
    }
};
