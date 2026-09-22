#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    ll n;
    cin >> n;
    string s;
    cin >> s;

    if(s[0] == '1') {
        ll cnt = count(s.begin(), s.end(), '0');
        cout << cnt << endl;
        return;
    }

    vector<ll> v(n);
    for(ll i = 0 ; i < n; i++) {
        if(s[i] == '0') v[i] = 0;
        else v[i] = 1;
    }
    vector<ll> sf = v;
    vector<ll> pf = v;
    for(ll i = 1; i < n; i++) pf[i] += pf[i - 1];
    for(ll i = n - 2; i >= 0; i--) sf[i] += sf[i + 1];

    ll ans = LLONG_MAX;
    for(ll i = 0; i < n; i++) {
        ll one = pf[i];
        ll zero = n - (i + 1) - sf[i];
        ans = min(ans, one + zero);
    }

    cout << ans << endl;

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t = 1;
    cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}
