#include <bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

ll cnt = 0;
void dfs(ll u, vector<ll> &v, vector<bool> &vis) {
    if(vis[u]) return;
    vis[u] = true;
    cnt++;
    dfs(v[u], v, vis);
}

void solve() {
    ll n;
    cin >> n;
    vector<ll> v(n + 1);
    for(ll i = 1; i <= n; i++) cin >> v[i];

    ll ans = 0; 
    vector<bool> vis(n + 1, false);
    for(ll i = 1; i <= n; i++) {
        
        if(!vis[i]) {
            cnt = 0;
            dfs(i, v, vis);
            ans += ((cnt - 1) / 2);
        }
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
