#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

const ll inf = 1e18;

void solve() {
    ll n, m;
    cin >> n >> m;

    vector<vector<pair<ll, ll>>> adj(n + 1);
    for(ll i = 0; i < m; i++) {
        ll u, v, wt;
        cin >> u >>  v >> wt;
        adj[u].pb({v, wt});
        adj[v].pb({u, wt});
    }

    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> pq;
    pq.push({0, 1});

    vector<ll> dist1(n + 1, inf), dist2(n + 1, inf);
    dist1[1] = 0;

    while(!pq.empty()) {
        auto cur = pq.top();
        pq.pop();

        ll node = cur.second, wt = cur.first;
        // cout << node << " " << wt << endl;

        if(dist2[node] < wt) continue;

        for(auto child : adj[node]){
            ll child_node = child.first;
            ll child_wt = child.second;

            ll new_wt = wt + child_wt;

            if(new_wt < dist1[child_node]) {
                dist2[child_node] = dist1[child_node];
                if(dist1[child_node] != inf) {
                    pq.push({dist2[child_node], child_node});
                }
                
                dist1[child_node] = new_wt;
                pq.push({new_wt, child_node});
            }

            else if(new_wt > dist1[child_node] &&  new_wt < dist2[child_node]) {
                dist2[child_node] = new_wt;
                pq.push({new_wt, child_node});
            }
        }
    }
   cout << dist2[n] << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    ll t = 1;
    cin >> t;
 
    for(ll i = 1; i <= t; i++) {
        cout <<"Case " << i << ": ";
        solve();
    }
 
    return 0;
}
