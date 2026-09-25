#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back


void solve() {
    ll n, m;
    cin >> n >> m;

    vector<vector<ll>> v(n, vector<ll>(m));
    ll total = 0;
    for(ll i = 0; i < n; i++) {
        for(ll j = 0; j < m; j++) {
            cin >> v[i][j];
            total += v[i][j];
        }
    }
    ll cnt = 0;
    pair<ll, ll> pos;
    for(ll i = 0; i < n; i++) {
        for(ll j = 0; j < m; j++) {
            if(v[i][j]) cnt++;
            if(cnt == total / 2) pos = {i, j};
        }
        if(cnt >= total / 2) break;
    }

    ll ans = (total / 2) * ((total + 1) / 2);
    ll r = m, d = n;

    cout << ans << endl;

    for(ll i = 0; i < pos.first; i++) cout << "D";
        d -= pos.first;

    for(ll i = 0; i < m; i++) {
        if(cnt == (total / 2)) break;
        cout << "R";
        r--;
        cnt -= v[pos.first][i];
    }
    cout << "D";
    d--;
    for(ll i = 0; i < r; i++) cout << "R";
    for(ll i = 0; i < d; i++) cout << "D";
        cout << endl;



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
