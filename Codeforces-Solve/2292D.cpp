#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

ll func(ll i, ll turn, vector<ll> &left, vector<ll> &right, ll n, vector<vector<ll>> &dp) {
    if(i >= n) return 0;
    ll &ans = dp[i][turn];
    if(ans != -1) return ans;
    //cout << "here" << endl;
    ll ans1 = -1e15, ans2 = 1e15;
    if(turn == 0) {
        // kinbo
        ans1 = max(ans1, func(i + 1, turn, left, right, n, dp) + left[i] - right[i]);
        // swap
        ans1 = max(ans1, func(i + 1, 1, left, right, n, dp));
    }
    else {
        // kinbo
        ans2 = min(ans2, func(i + 1, turn, left, right, n, dp) + right[i] - left[i]);
        // swap
        ans2 = min(ans2, func(i + 1, 0, left, right, n, dp));
    }
    cout << i << " -> " << ans1 << " " << ans2 << endl;
    ans = ans1 + ans2;
    return ans;
}

void solve() {
    ll n;
    cin >> n;
    vector<ll> left(n), right(n);
    vector<ll> dif(n);
    ll total = 0;
    for(ll i = 0; i < n; i++) {
        cin >> left[i];
        total += left[i];
    }
    for(ll i = 0; i < n; i++) {
        cin >> right[i];
        dif[i] = left[i] - right[i];
        total += right[i];
    }
    vector<vector<ll>> dp(n + 5, vector<ll> (2, -1));

    ll a = func(0, 0, left, right, n, dp);
    ll b = total - a;
    cout << a << endl;
    if(a > b) cout << "Sunny" << endl;
    else if(b < a) cout << "Aubrey" << endl;
    else cout << "Draw" << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t = 1;
    cin >> t;

    for(ll i = 1; i <= t; i++) {
       // cout <<"Case " << i << ": ";
        solve();
    }

    return 0;
}
