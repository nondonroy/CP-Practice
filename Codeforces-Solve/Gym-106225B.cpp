#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

ll getAns(ll m, vector<ll> &v, ll n) {\
    ll ans = 0;
    for(ll i = 0; i < n; i++) {
        ans += (abs(v[i] - m));
    }
    return ans;
}

void solve() {
    ll n, l, r;
    cin >> n >> l >> r;
    vector<ll> v(n);
    for(ll i = 0; i < n; i++) cin >> v[i];


    ll ans = 0;
    while(l <= r) {
        ll m1 = l + (r - l) / 3;
        ll m2 = r - (r - l) / 3;

        ll t1 = getAns(m1, v, n);
        ll t2 = getAns(m2, v, n);

        if(t1 < t2) {
            ans = t1;
            r = m2 - 1;
        }
        else {
            ans = t2;
            l = m1 + 1;
        }
    }
    cout << ans << endl;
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
