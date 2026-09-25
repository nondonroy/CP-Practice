#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back


void solve() {
    ll n;
    cin >> n;

    vector<ll> p(n), s(n);
    for(ll i = 0; i < n; i++) cin >> p[i];
    for(ll i = 0; i < n; i++) cin >> s[i];

    vector<ll> v(n);
    for(ll i = 0; i < n; i++) {
        v[i] = lcm(p[i], s[i]);
    }
    ll g = v[0];
    for(ll i = 0; i < n; i++) {
        g = __gcd(g, v[i]);
        if(g != p[i]) {
            cout << "NO" << endl;
            return;
        }
    }
    g = v[n - 1];
    for(ll i = n - 1; i >= 0; i--) {
        g = __gcd(g, v[i]);
        if(g != s[i]) {
            cout << "NO" << endl;
            return;
        }
    }
    cout << "YES" << endl;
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
