class Solution {
public:
    bool isPalindrome(int x) {
        bool neg = false;
        if(x < 0) neg = true;
        long long n = x;
        n = abs(n);
        string s;
        while(n != 0) {
            int dig = n % 10;
            dig = abs(dig);
            n /= 10;
            char ch = dig + 48;
            s.push_back(ch);
        }
        if(neg) s.push_back('-');
        int i = 0, j = s.length() - 1;
        while(i <= j) {
            if(s[i] != s[j]) return false;
            i++;
            j--;
        }
        return true;
    }
};
