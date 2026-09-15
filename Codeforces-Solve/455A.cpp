#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

const ll N = 1e5 + 5;
ll dp[N][2];

ll func(ll i, ll n, vector<ll> &a, ll last, map<ll, ll> &frq, ll nisi) {
    if(i == n) return 0;
    if(dp[i][nisi] != -1) return dp[i][nisi];
    

    ll ans1 = 0;

    // nibo
    if(abs(last - a[i]) != 1) {
        ans1 = a[i] * frq[a[i]] + func(i + 1, n, a, a[i], frq, 1LL);
    }
    // nibo na
    ll ans2 = func(i + 1, n, a, last, frq, 0LL);
    return dp[i][nisi] = max(ans1, ans2);
}
void solve() {
    ll n;
    cin >> n;

    vector<ll> v(n);
    map<ll, ll> frq;
    for(ll i  = 0; i < n; i++) {
        cin >> v[i];
        frq[v[i]]++;
    }

    vector<ll> a;
    for(auto x: frq) a.pb(x.first);

    memset(dp, -1, sizeof(dp));

    ll ans = func(0, a.size(), a, -2, frq, 0LL);
    cout << ans << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t = 1;
    // cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
