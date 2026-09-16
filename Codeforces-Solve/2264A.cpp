#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back


void solve() {
    ll n;
    cin >> n;

    vector<ll> v;
    for(ll i = 1; i <= n; i++) {
        ll x;
        cin >> x;
        if(i != x) v.pb(x);
    }
    
    bool f = true, f2 = true;
    for(ll i = 1; i < v.size(); i++) {
        if(v[i] > v[i - 1]) f = false;
        else if(v[i] < v[i - 1]) f2 = false;
    }
    if(f || f2) cout << "YES" << endl;
    else cout << "NO" << endl;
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
