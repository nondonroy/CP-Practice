#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void dfs(ll u, vector<vector<ll>> &adj, vector<bool> &vis, vector<ll> &level, vector<ll> &dp, vector<ll> &ans){

    vis[u] = true;
    dp[u] = level[u];
    int max1 = level[u], max2 = level[u];

    for(auto v: adj[u]) {
        if(vis[v]) continue;

        level[v] = level[u] + 1;
        dfs(v, adj, vis, level, dp, ans);

        dp[u] = max(dp[u], dp[v]);

        ans[u] += ans[v];
        if(dp[v] >= max1) {
            max2 = max1;
            max1 = dp[v];
        }
        else if(dp[v] >= max2) {
            max2 = dp[v];
        }
    }
    ans[u] += max2 - level[u] + 1;
}
   

void solve() {
    ll n;
    cin >> n;

    vector<vector<ll>> adj(n + 1);
    for(int i = 2; i <= n; i++) {
        ll x;
        cin >> x;
        adj[x].pb(i);
        adj[i].pb(x);
    }

    vector<bool> vis(n + 1, false);
    vector<ll> level(n + 1), dp(n + 1), ans(n + 1);

    dfs(1, adj, vis, level, dp ,ans);

    cout << ans[1] << endl;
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
