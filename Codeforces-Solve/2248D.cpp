#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    ll n, q;
    cin >> n >> q;

    string a, b;
    cin >> a >> b;

    vector<ll> cnt01(n, 0), cnt10(n, 0);
    for(ll i = 0; i < n; i++) {
        if(a[i] != b[i]) {
            if(a[i] == '0') cnt01[i] = 1;
            else cnt10[i] = 1;
        }

        if(i) {
            cnt01[i] += cnt01[i - 1];
            cnt10[i] += cnt10[i - 1];
        }
    }
    

    while(q--) {
        ll l, r;
        cin >> l >> r;
        r--;
        l--;

        ll range10, range01;
        if((l - 1) < 0) {
            range01 = cnt01[r];
            range10 = cnt10[r];
        }
        else {
            range01 = cnt01[r] - cnt01[l - 1];
            range10 = cnt10[r] - cnt10[l - 1];
        }

        ll different = abs(range01 - range10);
        ll match = (r - l + 1) - (range01 + range10);

        if(match >= different) cout << "YES" << endl;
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
