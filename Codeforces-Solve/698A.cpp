#include <bits/stdc++.h>
#define ll long long int
#define en '\n'
using namespace std;

const ll N = 105;
ll dp[N][5];
ll n;
vector<ll> v(N);

ll func(ll i, ll prev) {
    if(i >= n) return 0;
    ll &ans = dp[i][prev];
    if(ans != -1) return ans;

    ans = 1e9;
    ans = min(ans, func(i + 1, 1) + 1);
    if(v[i] == 1) {
        if(prev != 2) ans = min(ans, func(i + 1, 2));
    }
    if(v[i] == 2) {
        if(prev != 3) ans = min(ans, func(i + 1, 3));
    }
    if(v[i] == 3) {
        if(prev != 2) ans = min(ans, func(i + 1, 2));
        if(prev != 3) ans = min(ans, func(i + 1, 3));
    }

    return ans;
}


void solve() {

    cin >> n;
    for(ll i = 0; i < n; i++) cin >> v[i];
    memset(dp, -1, sizeof(dp));

    ll ans = func(0, 0);
    cout << ans << endl;
}

int main() {
    ios_base::sync_with_stdio(NULL); 
    cin.tie(NULL);

    ll t = 1;
    //cin >> t;
    while(t--) {
        solve();
    }
    return 0;   
}
