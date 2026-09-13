class Solution {
public:
    int strStr(string haystack, string needle) {
        int n = haystack.length(), m = needle.length();
        
        int ans = -1;
        for(int i = 0; i < n; i++) {
            int j = i, k = 0;
            while(j < n && k < m) {
                if(haystack[j] == needle[k]) {
                    j++;
                    k++;
                }
                else break;
            }
            if(k == m) {
                ans = i;
                break;
            }
        }
        return ans;
    }
};
