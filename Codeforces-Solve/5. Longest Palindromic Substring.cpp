class Solution {
public:

    bool check(int i, int j, string &s) {
        while(i <= j) {
            if(s[i] != s[j]) return false;
            i++;
            j--;
        }
        return true;
    }
    string build(int i, int j, string &s) {
        string ans;
        for(int k = i; k <= j; k++) {
            ans.push_back(s[k]);
        }
        return ans;
    }
  
    string longestPalindrome(string s) {
        int n = s.length();

        string ans;
        ans.push_back(s[0]);
        for(int i = 0; i < n; i++) {
            for(int j = n - 1; j >= i; j--) {
                if(j - i + 1 > ans.size() && check(i, j ,s)) {
                    ans = build(i, j, s);
                }
            }
        }
       return ans;
    }
};
