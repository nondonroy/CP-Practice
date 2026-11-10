#include <bits/stdc++.h>
#define ll long long int
#define en '\n'
using namespace std;

const ll N = 1e6 + 5;
ll dp[N];
vector<ll> coins(N);
ll n, target;

ll func(ll i) {
    if(i == 0) return 0;
    if(i < 0) return 1e9;
    ll &ans = dp[i];
    if(ans != -1) return ans;

    ans = LLONG_MAX;
    for(ll j =0; j < n; j++) {
        if(coins[j] <= target) {
            ans = min(ans, func(i - coins[j]) + 1LL);
            //cout << ans << endl;
        }
    }
    return ans;
}

void solve() {
    cin >> n >> target;


    for(ll i = 0; i < n; i++) cin >> coins[i];
    memset(dp, -1, sizeof(dp));

    ll ans = func(target);
    if(ans >= 1e9) cout << -1 << endl;
    else cout << ans << endl;

}
int main() {
    ios_base::sync_with_stdio(NULL); 
    cin.tie(NULL);

    ll t = 1;
    //cin >> t;
    while(t--) {
        solve();
    }
    return 0;   
}
