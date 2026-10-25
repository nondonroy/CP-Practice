#include<bits/stdc++.h>
#define ll long long
#define endl "\n"
using namespace std; 

const ll N = 2e4 + 5;
vector<vector<ll>> adj(N);
vector<bool> vis(N, false);
ll ans1 = 0, ans2 = 0;
bool flag = true;

void dfs(ll u) {
	vis[u] = true;
	flag ^= 1;

	for(auto v : adj[u]) {
		if(vis[v]) continue;
		if(flag) ans1++;
		else ans2++;
	}
}

void solve(){
	ll n;
	cin >> n;

	for(ll i = 0; i < n; i++) {
		ll u, v;
		cin >> u >> v;
		adj[u].push_back(v);
		adj[v].push_back(u);
	}
	ll ans = 0;
	for(ll i = 1; i < N; i++) {
		if(!vis[i]) {
			ans1 = ans2 = 0;
			flag = true;

			dfs(i);
			ans += max(ans1, ans2);
		}
	}
	cout << ans << endl;

	
	for(ll i = 0; i < N; i++) {
		vis[i] = false;
		adj[i].clear();
	}
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);

	int t = 1 ;
	cin >> t; 

	ll c = 1;
	while(t--) {
		cout << "Case "<< c++ << ": ";
		solve();
	}
}
