#include <bits/stdc++.h>
#define ll long long int
#define en '\n'
using namespace std;

const ll M = 1e9 + 7;
const ll N = 1e5 + 5;

ll dpx(ll i, ll k, vector<ll> &dp) {
    if(i == 0) return 1;
    if(i < 0) return 0;

    ll &ans = dp[i];
    if(ans != -1) return ans;

    ans = 0;

    // R
    ans = (ans + dpx(i - 1, k, dp)) % M;

    // W
    if(i - k >= 0) {
        ans = (ans + dpx(i - k, k, dp)) % M;
    }

    return ans;
}


void solve() {
    ll n, k;
    cin >> n >> k;

    vector<ll> dp(N, -1);

    ll ans = dpx(N - 1, k, dp);

    for(ll i = 1; i < N; i++) dp[i] = (dp[i] + dp[i - 1]) % M;

    while(n--) {
        ll l, r;
        cin >> l >> r;
        ll ans = (dp[r] - dp[l - 1] + M) % M;
        cout << ans << endl;
    }

    

}
int main() {
    ios_base::sync_with_stdio(NULL); 
    cin.tie(NULL);

    int tt = 1;
    // cin >> tt;
    for(int i = 1; i <= tt; i++) {
        // cout << "Case " << i << ": ";
        solve();
    }
    return 0;   
}
