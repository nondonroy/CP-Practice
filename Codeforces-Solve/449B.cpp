#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

const ll inf = 4e14;

void solve() {
    ll n, m, k;
    cin >> n >> m >> k;

    vector<vector<array<ll, 3>>> adj(n + 1);
    for(ll i = 0; i < m; i++) {
        ll u, v, wt;
        cin >> u >> v >> wt;
        adj[u].pb({v, wt, 0});
        adj[v].pb({u, wt, 0});
    }

    for(ll i = 0; i < k; i++) {
        ll v, wt;
        cin >> v >> wt;
        adj[1].pb({v, wt, 1});
        adj[v].pb({1, wt, 1});
    }

    priority_queue<array<ll, 3>, vector<array<ll, 3>>, greater<array<ll, 3>>> pq;
    vector<array<ll, 2>> dist(n + 1);

    for(ll i = 1; i <= n; i++) dist[i] = {inf, 0};
    dist[1] = {0, 0};
    pq.push({0, 1, 0});

    while(!pq.empty()) {
        auto cur = pq.top();
        pq.pop();

        ll wt = cur[0];
        ll node = cur[1];
        ll type = cur[2];


        if(wt > dist[node][0]) continue;

        for(auto child : adj[node]) {
            
            ll child_node = child[0];
            ll child_wt = child[1];
            ll child_type = child[2];
           // cout << node << " " <<
           // child_node << " " << dist[child_node][0] <<  " " << wt + child_wt << endl;

            if(dist[child_node][0] > wt + child_wt) {
                dist[child_node] = {wt + child_wt, child_type};
                pq.push({wt + child_wt, child_node, child_type});  
            }
            if(dist[child_node][0] == wt + child_wt && child_type == 0 && dist[child_node][1] == 1) {
                dist[child_node] = {wt + child_wt, child_type};
                pq.push({wt + child_wt, child_node, child_type});  
            }
        }
    }
    ll ans = k;

    for(ll i = 1; i <= n; i++) {
        if(dist[i][1] == 1) ans--;
    }
    cout << ans << endl;
    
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
