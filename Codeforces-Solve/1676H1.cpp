#include <bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    ll n;
    cin >> n;
    vector<ll> v(n + 1);
    for(ll i = 1; i <= n; i++) cin >> v[i];

    ll cnt = 0;
    for(ll i = 1; i <= n; i++) {
        for(ll j = i + 1; j <= n; j++) {
            if(v[j] <= v[i]) cnt++;
        }
    }
    cout << cnt << endl;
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
