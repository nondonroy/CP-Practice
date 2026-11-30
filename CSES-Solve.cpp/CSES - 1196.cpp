#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

const ll inf = 1e15;

void solve() {
    ll n, m, k;
    cin >> n >> m >> k;

    vector<vector<pair<ll, ll>>> adj(n + 1);
    for(ll i = 0; i < m; i++) {
        ll u, v, wt;
        cin >> u >> v >> wt;
        adj[u].pb({v, wt});
    }

    vector<vector<ll>> dist(n + 1, vector<ll> (k, inf));

    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> pq;
    pq.push({0, 1});
    dist[1][0] = 0;

    while(!pq.empty()) {
        auto  cur = pq.top();
        pq.pop();

        ll node = cur.second, wt = cur.first;
        if(dist[node][k - 1] < wt) continue;

        for(auto child : adj[node]) {
            ll child_node = child.first;
            ll child_wt = child.second;

            ll new_wt = child_wt + wt;

            if(new_wt < dist[child_node][k - 1]) {
                dist[child_node][k - 1] = new_wt;
                pq.push({new_wt, child_node});
                sort(dist[child_node].begin(), dist[child_node].end());
            }
        }
    }
    for(ll i = 0; i < k; i++) cout << dist[n][i] << " ";
        cout << endl;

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
