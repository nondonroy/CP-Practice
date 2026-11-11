#include <bits/stdc++.h>
#define ll long long int
#define en '\n'
using namespace std;

const ll N = 1e6 + 5;
const ll inf = 1e9;
const ll M = 1e9 + 7;
ll dp[505][505];

ll func(ll a, ll b) {
    if(a == b) {
        return 0;
    }
    ll &ans = dp[a][b];
    if(ans != -1) return ans;

    ans = 1e9;
    ll m = min(a, b);
    for(ll i = 1; i <= a/2; i++) {
        ans = min(ans, func(i, b) + func(a - i, b) + 1LL);
    }
    for(ll i = 1; i <= b/2; i++) {
        ans = min(ans, func(a, i) + func(a, b - i) + 1LL);
    }
    return ans;
}
void solve() {
    ll a, b;
    cin >> a >> b;

    memset(dp, -1, sizeof(dp));

    ll ans = func(a, b);
    cout << ans << endl;
}

int main() {
    ios_base::sync_with_stdio(NULL); 
    cin.tie(NULL);

    ll t = 1;
    // cin >> t;
    for(ll i = 1; i <= t; i++) {
        // cout << "Case " << i << ": ";
        solve();
    }
    return 0;   
}
