class Solution {
public:
    int reverse(int x) {
        long long n = 0;
        while(x != 0) {
            n = ((n * 10) + (x % 10));
            x /= 10;
            if((n > ((1LL << 31) - 1)) || (n < ((1LL << 31) * -1 ))) {
                n = 0;
                break;
            }
        }
        return n;
    }
};
