class Solution {
public:
    int myAtoi(string s) {
        int n = s.length();
        int i = 0;
        while(i < n && s[i] == ' ') i++;
        

        int sign = 1;
        if(i < n && s[i] == '-' || s[i] == '+') {
            if(s[i] == '-') sign = -1;
            i++;
        }
        
        while(i < n && s[i] == '0') i++;

        long long ans = 0, INF = (1LL << 31) - 1;
        while(i < n && s[i] >= '0' && s[i] <= '9') {
            int dig = s[i] - '0';
            ans = (ans * 10) + dig;
            i++;
            if(ans > INF) break;
        }
        
        if(ans > INF) {
            ans = INF;
            if(sign == -1) ans += 1;
        }
        ans *= sign;
        return (int) ans;

    }
};
