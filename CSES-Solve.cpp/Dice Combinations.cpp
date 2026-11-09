#include <bits/stdc++.h>
#define ll long long int
#define en '\n'
using namespace std;

const ll N = 1e6 + 5;
const ll M = 1e9 + 7;

ll dp[N];
ll n;

ll func(ll i) {
    if(i == 0) return 1;
    if(i < 0) return 0;
    ll &ans = dp[i];
    if(ans != -1) return ans;

    ans = 0;
    for(ll j = 1; j <= 6; j++) {
        ans = ((ans + func(i - j)) % M) % M;
    }
    return ans;
}

void solve() {
    cin >> n;
    memset(dp, -1, sizeof(dp));

    ll ans = func(n);
    cout << ans << endl;
    
}
int main() {
    ios_base::sync_with_stdio(NULL); 
    cin.tie(NULL);

    ll t = 1;
    // cin >> t;
    while(t--) {
        solve();
    }
    return 0;   
}
