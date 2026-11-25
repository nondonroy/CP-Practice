#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

double dp[3005][3005];
const ll inf = 1e9;
double dpx(ll i, vector<double> &v, ll n, ll h) {
    if(i >= n) {
        if(h > (n - h)) return 1.0;
        else return 0.0;
    }
    double &ans = dp[i][h];
    if(ans != -1.0) return ans;

    // head
    double ans1 = dpx(i + 1, v, n, h + 1) * v[i];

    // tail
    double ans2 = dpx(i + 1, v, n, h) * (1.0 -  v[i]);

    ans = ans1 + ans2;
    return ans;
}

void solve() {
    ll n;
    cin >> n;
    vector<double> v(n);
    for(ll i = 0; i < n; i++) cin >> v[i];

    for(ll i = 0; i <= n; i++) {
       for(ll j = 0; j <= n; j++) {
        dp[i][j] = -1;

       }
    }

    double ans = dpx(0, v, n, 0);
    cout << fixed << setprecision(15) << ans << endl;
}  

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t = 1;
    // cin >> t;

    for(ll i = 1; i <= t; i++) {
       // cout <<"Case " << i << ": ";
        solve();
    }

    return 0;
}
