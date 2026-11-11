#include <bits/stdc++.h>
#define ll long long int
#define en '\n'
using namespace std;

const ll inf = 1e9;

void solve() {
    ll a, b;
    cin >> a >> b;

    if(a == b) {
        cout << 0 << endl;
        return;
    }

    if(__gcd(a, b) == 1) {
        cout << 1 << endl;
        cout << b - a << endl;
        return;
    }
    for(ll i = a; i <= a + 102 && i <= b; i++) {
        if(__gcd(i, a) == 1 && __gcd(i , b) == 1) {
            cout << 2 << endl;
            cout << i - a << " " << b - i << endl;
            return;
        }
    }

    map<ll, ll> dp;
    map<ll, ll> prev;
    for(ll i = a; i <= b; i++) dp[i] = inf;

    dp[a] = 0;
 
   
    for(ll i = a; i <= b; i++) {
        for(ll j = i + 1; j <= b; j++) {
            if(__gcd(i, j) == 1) {
                if(dp[j] > dp[i] + 1) {
                    // cout << i << " " << j << endl;
                    // cout << "here" << endl;
                    prev[j] = i;
                    dp[j] = dp[i] + 1;
                    // cout << dp[j] << endl;
                }
            }
        }
    }
    // cout << prev[2185] << endl;
    vector<ll> ans;
    while(b != a) {
        ans.push_back(b - prev[b]);
        b = prev[b];
    }


    reverse(ans.begin(), ans.end());
    cout << ans.size() << endl;
    for(auto x : ans) cout << x << " ";
        cout << endl;
}

int main() {
    ios_base::sync_with_stdio(NULL); 
    cin.tie(NULL);

    ll t = 1;
    cin >> t;
    for(ll i = 1; i <= t; i++) {
        // cout << "Case " << i << ": ";
        solve();
    }
    return 0;   
}
