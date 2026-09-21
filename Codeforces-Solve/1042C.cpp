#include<bits/stdc++.h>
using namespace std;

#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    ll n;
    cin >> n;

    vector<pair<ll, ll>> neg;
    vector<ll> pos, zero;

    for(ll i = 0; i < n; i++) {
        ll x;
        cin >> x;
        if(x > 0) pos.pb(i + 1);
        else if(x < 0) neg.pb({x, i + 1});
        else zero.pb(i + 1);
    }
    sort(neg.rbegin(), neg.rend());

    for(ll i = 1; i < zero.size(); i++) {
        cout << 1 << " " << zero[i] << " " <<zero[0] << endl;
    }

    if(neg.size() & 1) {
        if(!zero.empty()) {
            cout << 1 << " " << neg[0].second << " " << zero[0] << endl;
        }
        else {
            cout << 2 << " " << neg[0].second << endl;
        }
        neg.erase(neg.begin());
    }
    if(!zero.empty() && (neg.size() > 0 || pos.size() > 0)) {
        cout << 2 << " " << zero[0] << endl;
    }

    vector<ll> ans;
    for(auto x : neg) ans.pb(x.second);
    for(auto x : pos) ans.pb(x);

    for(ll i = 0; i < (int)ans.size() - 1; i++) {
        cout << 1 << " " << ans[i] << " " << ans[i + 1] << endl;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t = 1;
    // cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}
