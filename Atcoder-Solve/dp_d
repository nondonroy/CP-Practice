#include <bits/stdc++.h>
#define ll long long int
#define en '\n'
using namespace std;

const ll N = 1e5 + 5;
ll dp[103][N];
vector<ll> wt(N), val(N);

ll func(ll i, ll n, ll cur_wt, ll mx_W) {
    if(i >= n) return 0;
    ll &ans = dp[i][cur_wt];
    if(ans != -1) return ans;


    // nibo
    if(cur_wt + wt[i] <= mx_W) {
        ans = max(ans, func(i + 1, n, cur_wt + wt[i], mx_W) + val[i]);
    }
    // nibo na
    ans = max(ans, func(i + 1, n, cur_wt, mx_W));

    return ans;
}

void solve() {
    ll n, mx_W;
    cin >> n >> mx_W;
    
    for(ll i = 0; i < n; i++) {
        cin >> wt[i] >> val[i];
    }

    memset(dp, -1, sizeof(dp));

    ll ans = func(0, n, 0, mx_W);
    cout << ans << endl;

}
int main() {
    ios_base::sync_with_stdio(NULL); 
    cin.tie(NULL);

    int tt = 1;
    // cin >> tt;
    for(int i = 1; i <= tt; i++) {
        solve();
    }
    return 0;   
}
