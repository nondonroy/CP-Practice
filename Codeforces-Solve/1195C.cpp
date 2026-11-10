#include <bits/stdc++.h>
#define ll long long int
#define en '\n'
using namespace std;

const ll N = 1e5 + 5;
vector<ll> a(N), b(N);
ll dp[N][3];
ll n;

ll func(ll i, ll prev) {
    if(i >= n) return 0;

    ll &ans = dp[i][prev];
    if(ans != -1) return ans;

    ans = -1e9;
    ans = max(ans, func(i + 1, prev)); // nibo na
    if(prev != 1) ans = max(ans, func(i + 1, 1) + a[i]); // a nibo
    if(prev != 2) ans = max(ans, func(i + 1, 2) + b[i]); // b nibo    

    return ans;
}

void solve() {
    cin >> n;

    for(ll i = 0; i < n; i++) cin >> a[i];
    for(ll i = 0; i < n; i++) cin >> b[i];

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
