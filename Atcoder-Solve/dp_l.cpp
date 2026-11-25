#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

ll dp[3005][3005][2];

ll dpx(ll i, ll j, ll turn, ll taro, ll jiro, vector<ll> &v, ll n) {
    if(i > j) {
        return abs(taro - jiro);
    }
    ll &ans = dp[i][j][turn];
    if(ans != -1) return ans;
    ans = LLONG_MAX;
    // front
    ans = min(ans, dpx(i + 1, j, !turn, taro + (v[i] * (turn == 0)), jiro + (v[i] * (turn == 1)), v, n));
    // back
    ans = min(ans, dpx(i, j - 1, !turn, taro + (v[j] * (turn == 0)), jiro + (v[j] * (turn == 1)), v, n));

    return ans;
}

void solve() {
    ll n;
    cin >> n;

    vector<ll> v(n);
    for(ll i = 0; i < n; i++) cin >> v[i];

    memset(dp,-1, sizeof(dp));
    ll ans = dpx(0, n - 1, 0, 0, 0, v, n);

    cout << ans << endl;
}  

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t = 1;
    // cin >> t;

    for(ll i = 1; i <= t; i++) {
       // cout <<"Case " << i << ": ";
        solve();
    }

    return 0;
}
