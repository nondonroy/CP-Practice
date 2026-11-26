#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

const ll inf = 1e15;
const ll N =1e3 + 5;
ll dp[N][N];

ll dpx(ll i, ll prev, vector<ll> &v, ll n) {
    if(i == n - 1) return v[i];
    if(i >= n || i < 0) return inf;
    ll &ans = dp[i][prev];
    if(ans != -1) return ans;

    ans = inf;

    // forward
    if(i + prev + 1 < n) {
        ans = min(ans, dpx(i + prev + 1, prev + 1, v, n) + v[i]);
    }
    // backward
    if(prev > 0 && i - prev >= 0) {
        ans = min(ans, dpx(i - prev, prev, v, n) + v[i]);
    }
    return ans;
}

void solve() {
    ll n;
    cin >> n;

    vector<ll> v(n);
    for(ll i = 0; i < n; i++) cin >> v[i];
    

    memset(dp, -1, sizeof(dp));
    ll ans = dpx(0, 0, v, n) - v[0];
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
