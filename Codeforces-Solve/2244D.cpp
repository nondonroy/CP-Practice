#include <bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    ll n, m;
    cin >> n >> m;
    vector<ll> v(n + 1), b(m + 1);
    for(ll i = 1; i <= n; i++) cin >> v[i];
    for(ll i = 1; i <= m; i++) cin >> b[i];

    sort(b.begin(), b.end());
    for(ll i = 1; i <= n; i++) v[i] += v[i - 1];

    ll ans = 0;
    for(ll i = 1; i <= m; i++) {
        ll seg_sum = v[b[i]] - v[b[i - 1]];
        ans += (abs(seg_sum));
    }
    ans += (v[n] - v[b[m]]);
    cout << ans << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t = 1;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
