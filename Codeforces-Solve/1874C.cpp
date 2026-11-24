#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    ll n;
    cin >> n;

    vector<ll> v(n);
    for(ll i = 0; i < n; i++) cin >> v[i];

    vector<bool> pref_xor(260, false);
    pref_xor[0] = true;

    ll xxor = 0;
    ll ans = 0;
    for(ll i = 0; i < n; i++) {
        xxor ^= v[i];
        for(ll j = 0; j < 260; j++) {
            if(pref_xor[j]) {
                ans = max(ans, (xxor ^ j));
            }
        }
        pref_xor[xxor] = true;
    }
    cout << ans << endl;
} 

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t = 1;
    cin >> t;

    for(ll i = 1; i <= t; i++) {
        // cout <<"Case " << i << ": ";
        solve();
    }

    return 0;
}
