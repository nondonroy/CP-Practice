#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    ll n, q;
    cin >> n >> q;

    vector<ll> v(n);
    for(ll i = 0; i < n; i++) cin >> v[i];

    vector<ll> use(n + 2, 0);
    while(q--) {
        ll l, r;
        cin >> l >> r;
        l--;
        use[l]++;
        use[r]--;
    }
    for(ll i = 1; i < n + 2; i++) use[i] += use[i - 1];
    vector<ll> f;
    for(ll i = 0; i < n; i++) f.pb(use[i]);

    sort(v.begin(), v.end(), greater<ll> ());
    sort(f.begin(), f.end(), greater<ll> ());

    ll ans = 0;
    for(ll i = 0 ; i < n; i++) {
        ans += (v[i] * f[i]);
    }
    cout << ans << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t = 1;
    // cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
