#include <bits/stdc++.h>
#define ll long long int
#define en '\n'
using namespace std;

const ll N = 1e6 + 5;
const ll M = 1e9 + 7;
ll dp[N];
vector<ll> coins(N);
ll n, target;

ll func(ll i) {
    if(i == target) return 1;
    if(i > target) return 0;
    ll &ans = dp[i];
    if(ans != -1) return ans;

    ans = 0;
    for(ll j =0; j < n; j++) {
        if(i + coins[j] <= target) {
            ans = (ans + func(i + coins[j])) % M;
            // cout << ans << endl;
        }
    }
    return ans;
}

void solve() {
    cin >> n >> target;


    for(ll i = 0; i < n; i++) cin >> coins[i];
    memset(dp, -1, sizeof(dp));

    ll ans = func(0);
    cout << ans << endl;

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
