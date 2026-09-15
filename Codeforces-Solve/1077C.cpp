#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    ll n;
    cin >> n;

    vector<ll> v(n);
    ll sum = 0;
    for(ll i = 0; i < n; i++) {
        cin >> v[i];
        sum += v[i];
    }

    vector<ll> cpy = v;
    sort(cpy.begin(), cpy.end());
    ll smax = cpy[n - 2], mx = cpy[n - 1];

    vector<ll> ans;

    for(ll i = 0; i < n; i++) {
        
        ll tmax = mx;
        if(v[i] == mx) {
            tmax = smax;
        }
        ll temp = sum - v[i] - tmax;
        if(temp == tmax) ans.pb(i + 1);
    }
    cout << ans.size() << endl;
    for(auto x: ans) {
        cout << x << " ";
    }cout << endl;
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
