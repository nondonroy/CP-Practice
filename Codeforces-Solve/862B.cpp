#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

const ll inf = 1e15;

void dfs(ll u, vector<vector<ll>> &adj, vector<ll> &clr) {

    for(auto v : adj[u]) {
        if(v == u) continue;
        if(clr[v] != 0) continue;
        if(clr[u] == 1) clr[v] = 2;
        else clr[v] = 1;
        dfs(v, adj, clr);
    }
}

void solve() {
    ll n;
    cin >> n;

    vector<vector<ll>> adj(n + 1);
    for(ll i = 0; i < n - 1; i++) {
        ll u, v;
        cin >> u >> v;
        adj[u].pb(v);
        adj[v].pb(u);
    }
    vector<ll> clr(n + 1, 0);
    clr[1] = 1;
    dfs(1, adj, clr);
    ll o = 0, t = 0;
    for(ll i = 1; i <= n; i++) {
       // cout << clr[i] << endl;
        o += (clr[i] == 1);
        t += (clr[i] == 2);
    }
    ll ans = (o - 1) * (t - 1);
    ans = max(ans, 0LL);
    cout << ans << endl;
 
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    ll t = 1;
    // cin >> t;
 
    for(ll i = 1; i <= t; i++) {
        // cout <<"Case " << i << ": ";
        solve();
    }
 
    return 0;
}
