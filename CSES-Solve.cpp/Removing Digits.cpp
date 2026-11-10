#include <bits/stdc++.h>
#define ll long long int
#define en '\n'
using namespace std;
// greedy also work
// const ll N = 1e6 + 5;
// ll dp[N];

// ll func(ll i) {
//     if(i == 0) return 0;
//     if(i < 0) return 1e9;
//     ll &ans = dp[i];
//     if(ans != -1) return ans;

//     ans = LLONG_MAX;
//     ll temp = i;
//     while(temp) {
//         ll d = temp % 10;
//         if(d != 0) {
//             ans = min(ans, 1LL + func(i - d));
//         }
//         temp /= 10;
//     }
//     return ans;
// }

ll mxDigit(ll n) {
    ll dig = -1;
    while(n) {
        dig = max(dig, n % 10);
        n /= 10;
    }
    return dig;
}
void solve() {
    ll n;
    cin >> n;

    vector<ll> v(n);
    for(ll i = 0; i < n; i++) cin >> v[i];

    // memset(dp, -1, sizeof(dp));
    // ll ans = func(n);
    ll cnt = 0;
    while(n) {
        ll d = mxDigit(n);
        n -= d;
        cnt++;
    }

    cout << cnt << endl;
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
