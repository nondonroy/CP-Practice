#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back


void solve() {
    ll n;
    cin >> n;
    vector<ll> v(n);
    for(auto &x: v) cin >> x;
    string s;
    cin >> s;


    if(s[0] == '1' || s[n - 1] == '1') {
        cout << -1 << endl;
        return;
    }

    ll one_idx, n_idx;
    for(ll i = 0; i < n; i++) {
        if(v[i] == 1) {
            one_idx = i + 1;
            if(s[i] == '1') {
                cout << -1 << endl;
                return;
            }
        }
        if(v[i] == n) {
            n_idx = i + 1;
            if(s[i] == '1') {
                cout << -1 << endl;
                return;
            }
        }
    }

    cout << 5 << endl;
    cout << min(one_idx, n_idx) << " " << max(one_idx, n_idx) << endl;
    cout << 1 << " " << one_idx << endl;
    cout << 1 << " " << n_idx << endl;
    cout << one_idx << " " << n << endl;
    cout << n_idx << " " << n << endl;
} 

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t = 1;
    cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}
