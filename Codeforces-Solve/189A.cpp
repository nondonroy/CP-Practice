#include <bits/stdc++.h>
#define ll long long int
#define en '\n'
using namespace std;

const ll N = 4e3 + 5;
const ll M = 1e9 + 7;

ll dp[N];
ll a, b, c, n;
ll func(ll i) {
    if(i == n) return 0;
    if(i > n) return -1e9;

    ll &ans = dp[i];
    if(ans != -1) return ans;

    ans = -1e9;

    ans = max(ans, func(i + a) + 1);
    ans = max(ans, func(i + b) + 1);
    ans = max(ans, func(i + c) + 1);

    return ans;
}
void solve() {
    cin >> n >> a >> b >> c;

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
