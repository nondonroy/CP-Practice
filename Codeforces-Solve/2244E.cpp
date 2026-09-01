#include <bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    ll n, q;
    cin >> n >> q;
    string s;
    cin >> s;

    vector<ll> op(n, 0);
    for(ll i = 0; i < n - 1; i++) {
        if(s[i] == s[i + 1]) op[i]++;
    }
    for(ll i = 1; i < n; i++) op[i] += op[i - 1];
    
    while(q--) {
        ll l, r, k;
        cin >> l >> r >> k;

        if(l == r) {
            cout << "YES" << endl;
            continue;
        }
        l--;
        r--;
        ll op_lagbe;
        if(l > 0) {
            op_lagbe = op[r - 1] - op[l - 1];
        }
        else {
            op_lagbe = op[r - 1];
        }
        op_lagbe = (op_lagbe + 1) / 2;
        if(op_lagbe <= k) cout << "YES" << endl;
        else cout << "NO" << endl;
    }

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t = 1;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
