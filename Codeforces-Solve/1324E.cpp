#include <bits/stdc++.h>
#define ll long long int
#define en '\n'
using namespace std;

const ll N = 2e3 + 5;
vector<ll> v(N);
ll dp[N][N];

ll func(ll i, ll h, ll st, ll l, ll r, ll n) {
    if(i == n)  {
        return 0;
    }
    ll &ans = dp[i][st];
    if(ans != -1) return ans;
    ans = -1e9;
    ll cur_hr = (st + v[i]) % h;
    ans = max(ans, func(i + 1, h, cur_hr, l, r, n) + (cur_hr >= l && cur_hr <= r));
    cur_hr = (cur_hr - 1 + h) % h;
    ans = max(ans, func(i + 1, h, cur_hr, l, r, n) + (cur_hr >= l && cur_hr <= r));

    return ans;
}

void solve() {
    ll n, h, l, r;
    cin >> n >> h >> l >> r;

    for(ll i = 0; i < n; i++) cin >> v[i];

    memset(dp, -1, sizeof(dp));

    ll ans = func(0, h, 0, l, r, n);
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




