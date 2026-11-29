#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

const int N = 1e5 + 5;
vector<int> par(N);
vector<int> sz(N, 1);

int findpar(int node) {
    if (node == par[node]) return node;
    return par[node] = findpar(par[node]);
}

void unionBysize(int u, int v) {
    int ulp_u = findpar(u);
    int ulp_v = findpar(v);
  
    if (ulp_u == ulp_v) return;
    if (sz[ulp_u] < sz[ulp_v]) {
        par[ulp_u] = ulp_v;
        sz[ulp_v] += sz[ulp_u];
    }
    else {
        par[ulp_v] = ulp_u;
        sz[ulp_u] += sz[ulp_v];
    }
}

void solve() {
    int test = 1;
    while(1) {
        int n , m;
        cin >> n >> m;
        if(n == 0 && m == 0) break;

        for(ll i = 1; i <= n; i++) {
            par[i] = i;
            sz[i] = 1;
        }

        for (int i = 0; i < m; i++) {
            int u, v;
            cin >> u >> v;
            unionBysize(u, v); 
        }
         ll cnt = 0;
        for(ll i = 1; i <= n; i++) {
            if(par[i] == i) cnt++;
         }
         cout <<"Case " << test++ << ": ";
         cout << cnt << endl;
    }
    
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
