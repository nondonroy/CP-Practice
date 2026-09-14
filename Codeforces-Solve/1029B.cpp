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

    ll ans = 1;
    for(ll i = 0; i < n; i++) {

        ll cur = v[i];
        while(1) {
            auto it = upper_bound(v.begin(), v.end(), cur * 2);
            ll temp = it - (v.begin() + i);
            ans = max(ans, temp);
            if(it == v.end()) break;
            --it;
            if(*it == cur) break;
            cur = *it;
        }
        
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
