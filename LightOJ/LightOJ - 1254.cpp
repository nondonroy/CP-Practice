#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

const ll inf = 1e15;

void solve() {
    ll n, m;
    cin >> n >> m;

    vector<ll> cost(n);
    for(ll i = 0; i < n; i++) cin >> cost[i];

    vector<vector<pair<ll, ll>>> adj(n + 1);
    for(ll i = 0; i < m; i++) {
        ll u, v, wt;
        cin >> u >>  v >> wt;
        adj[u].pb({v, wt});
        adj[v].pb({u, wt});
    }
    ll q;
    cin >> q;
    while(q--) {
        ll c, u, v;
        cin >> c >> u >> v;

        priority_queue<array<ll, 3>, vector<array<ll, 3>>, greater<array<ll, 3>>> pq;
        // cost, koto tank vora, node

        // for(ll i = 0; i <= c; i++) {
            pq.push({0, 0, u});
        // }

        vector<ll> ans(n + 1, inf);
        ans[u] = 0;
        bool f = false;
        ll t = 10;

        while(!pq.empty()) {
            auto cur = pq.top();
            pq.pop();

            t--;
            if(t == 0) break;

            cout << cur[0] << " " << cur[1] << " " << cur[2] << endl;

            for(auto child : adj[cur[2]]) {

                for(ll i = 0; i + cur[1] <= c; i++) {
                    ll new_cost = cur[0] + (i * cost[cur[2]]);
                    ll new_tank_size = i + cur[1];


                    if(child.second <= new_tank_size) {
                         // cout << new_cost << endl;
                         // cout << child.second << " " <<  new_tank_size << endl;
                        ans[child.first] = min(new_cost + cur[0], ans[child.first]);
                        pq.push({new_cost, new_tank_size - child.second, child.first});
                    }
                }
            }



        }
        if(ans[v] != inf) cout << ans[v] << endl;
        else cout << "impossible" << endl;
    }

    
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    ll t = 1;
    cin >> t;
 
    for(ll i = 1; i <= t; i++) {
        // cout <<"Case " << i << ": ";
        solve();
    }
 
    return 0;
}
