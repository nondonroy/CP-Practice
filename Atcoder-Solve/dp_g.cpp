#include <bits/stdc++.h>
#define ll long long int
#define en '\n'
using namespace std;

const ll N = 1e5 + 5;
vector<vector<ll>> adj(N);
ll dp[N];

ll dfs(ll u) {
    if(dp[u] != -1) return dp[u];
    dp[u] = 1;
    
    for(auto v : adj[u]) {
        dfs(v);
        dp[u] = max(dp[u], 1 + dp[v]);
    }
    return dp[u];
}

void solve() {
    ll n, m;
    cin >> n >> m;

    for(ll i = 0; i < m; i++) {
        ll u, v;
        cin >> u >> v;
        adj[u].push_back(v);
    }

    memset(dp, -1, sizeof(dp));
    ll ans = -1;
    for(ll i = 1; i <= n; i++) {
        ans = max(ans, dfs(i));
    }

    cout << ans - 1 << endl;
}
int main() {
    ios_base::sync_with_stdio(NULL); 
    cin.tie(NULL);

    int tt = 1;
    // cin >> tt;
    for(int i = 1; i <= tt; i++) {
        // cout << "Case " << i << ": ";
        solve();
    }
    return 0;   
}
