#include <bits/stdc++.h>
#define ll long long int
#define en '\n'
using namespace std;

const ll N = 1e5 + 5;
ll dp[N][4];
vector<ll> a(N), b(N), c(N);

ll func(ll i, ll n, ll prev) {
    if(i >= n) return 0;
    ll &ans = dp[i][prev];
    if(ans != -1) return ans;

    if(prev != 1) ans = max(ans, func(i + 1, n, 1) + a[i]);
    if(prev != 2) ans = max(ans, func(i + 1, n, 2) + b[i]);
    if(prev != 3) ans = max(ans, func(i + 1, n, 3) + c[i]);

    return ans;
}

void solve() {
    ll n;
    cin >> n;
    
    for(ll i = 0; i < n; i++) {
        cin >> a[i] >> b[i] >> c[i];
    }

    memset(dp, -1, sizeof(dp));

    ll ans = func(0, n, 0);
    cout << ans << endl;

}
int main() {
    ios_base::sync_with_stdio(NULL); 
    cin.tie(NULL);

    int tt = 1;
    // cin >> tt;
    for(int i = 1; i <= tt; i++) {
        solve();
    }
    return 0;   
}
