#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    ll n;
    cin >> n;
    vector<ll> v(n + 1);
    for(ll i = 1; i <= n; i++) cin >> v[i];

    vector<ll> yes(n + 3, 0);

    for(ll i = 1; i <= n; i++) {
        if(v[i] * i <= n) yes[v[i] * i]++;
        if((v[i] + 1) * i <= n) yes[(v[i] + 1) * i]--;
    }
    for(ll i = 1; i < n + 3; i++) yes[i] += yes[i - 1];

    vector<ll> ans;
    for(ll i = 0; i < n; i++) {
        if(yes[i] <= 0) ans.pb(i);
    }
    cout << ans.size() << endl;
    for(auto x : ans) {
        cout << x << " ";
    }cout << endl;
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
