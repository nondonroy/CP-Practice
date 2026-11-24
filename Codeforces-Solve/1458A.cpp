#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    ll n, m;
    cin >> n >> m;
    vector<ll> a(n), b(m);

    for(ll i = 0; i < n; i++) cin >> a[i];
    for(ll i = 0; i < m; i++) cin >> b[i];

    ll g = 0;
    for(ll i = 1; i < n; i++) {
        g = __gcd(g, abs(a[i] - a[i - 1]));
    }
    for(ll i = 0; i < m; i++) {
        ll ans = __gcd(g, a[0] + b[i]);
        cout << ans << " ";
    }cout << endl;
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
