#include <bits/stdc++.h>
#define ll long long int
#define en '\n'
using namespace std;

const ll N = 1e5 + 5;
vector<ll> v(102);
ll dp[N];

ll func(ll cur_k, ll k, ll n) {
    if(cur_k == k) return 0;

    ll &ans = dp[cur_k];
    if(ans != -1) return ans;

    for(ll i =0 ; i < n; i++) {
        if(cur_k + v[i] <= k && !func(cur_k + v[i], k, n)) {
            return ans = 1;
        }
    }
    return ans = 0;
}
void solve() {
    ll n, k;
    cin >> n >> k;
    
    for(ll i = 0; i < n; i++) cin >> v[i];
    memset(dp, -1, sizeof(dp));

    if(func(0, k, n)) cout << "First" << endl;
    else cout << "Second" << endl;
}

int main() {
    ios_base::sync_with_stdio(NULL); 
    cin.tie(NULL);

    ll t = 1;
    // cin >> t;
    for(ll i = 1; i <= t; i++) {
        // cout << "Case " << i << ": ";
        solve();
    }
    return 0;   
}
