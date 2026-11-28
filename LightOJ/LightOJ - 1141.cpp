#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    ll a, b;
    cin >> a >> b;

    queue<ll> q;
    q.push(a);

    vector<bool> vis(1005, false);
    vector<ll> level(1005, 1e6);
    level[a] = 0;
    vis[a] = true;

    while(!q.empty()) {
        auto cur = q.front();
        q.pop();
        ll n = cur;
        // cout << cur << " sdbfuysd" << endl;
        if(cur == b) {
            cout << level[b] <<endl;
             return;
        }

        for(ll i = 2; i * i <= n; i++) {
            if(n % i == 0) {
                if(cur + i <= b && !vis[cur + i]) {
                    q.push(cur + i);
                    vis[cur + i] = true;
                    level[cur + i] = level[cur] + 1; 
                }
                while(n % i == 0)  n /= i; 
            }
        }
        if(n > 1 && n != cur) {
            if(cur + n <= b && !vis[cur + n]) {
                q.push(cur + n);
                vis[cur + n] = true;
                level[cur + n] = level[cur] + 1; 
            }
        }
    }
    cout << -1 << endl;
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
