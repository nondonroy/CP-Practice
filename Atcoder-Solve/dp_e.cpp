#include <bits/stdc++.h>
#define ll long long
#define en '\n'
using namespace std;

const ll N = 1e5 + 5;
ll dp[105][N];
vector<ll> wt(N), val(N);

ll func(ll i, ll price, ll n) {
    if(price == 0) return 0;
    if(i >= n) return 1e12;

    if(dp[i][price] != -1) return dp[i][price];

    ll ans = LLONG_MAX;
    if(price - val[i] >= 0) {
        ans = min(ans, func(i + 1, price - val[i], n) + wt[i]);
    }
    ans = min(ans, func(i + 1, price, n));

    return dp[i][price] = ans;
}

void solve() {
    ll n,W;
    cin >> n >> W;

    for(ll i = 0; i < n; i++) {
        cin >> wt[i] >> val[i];
    }

    memset(dp, -1, sizeof(dp));

    for(ll i = 1e5; i >= 0; i--) {
        if(func(0, i, n) <= W) {
            cout << i << endl;
            return;
        }
    }
}
signed main() {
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
