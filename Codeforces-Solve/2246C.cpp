#include <bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

const ll M = 1e9 + 7;

ll binpow(ll a, ll b, ll M) {
    a = a % M;
    ll ans = 1;
    while(b) {
        if(b&1) ans = (ans * a) % M;
        a = (a * a) % M;
        b >>= 1;
    }
    return ans;
}

void solve() {
    ll n;
    cin >> n;
    set<ll> st;
    for(ll i = 0; i < n; i++) {
        ll x;
        cin >> x;
        st.insert(x);
    }

    ll ans = binpow(2, n - st.size(), M);

    ll cnt = 0;
    for(auto x: st) {
        if(st.count(x + 1)) cnt++;
    }

    if(st.count(-1)) {
        ans = (ans * (cnt  + 1)) % M;
    }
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
