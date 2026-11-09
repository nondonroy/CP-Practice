#include <bits/stdc++.h>
#define ll long long int
#define en '\n'
using namespace std;

const ll N = 1e5 + 5;
ll dp[N];
vector<ll> h(N);

ll func(ll i, ll n) {
    if(i == n - 1) return 0;

    if(dp[i] != -1) return dp[i];

    ll ans = func(i + 1, n) + abs(h[i] - h[i + 1]);
    if(i + 2 <= n - 1) {
        ans = min(ans, func(i + 2, n) + abs(h[i] - h[i + 2]));
    }
    return dp[i] = ans;
}

void solve() {
    ll n;
    cin >> n;

    for(ll i = 0; i < n; i++) {
        cin >> h[i];
    }

    memset(dp, -1,  sizeof(dp));
    ll ans = func(0, n);
    cout << ans << endl;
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
