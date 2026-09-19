#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    string a, b;
    cin >> a >> b;
    ll n = a.length();

    vector<ll> idx;
    for(ll i = 0; i < n; i++) {
        if(a[i] != b[i]) idx.pb(i);
    }

    if((int) idx.size() & 1) {
        cout << "impossible" << endl;
        return;
    }
    string s = a;
    for(ll i = 0; i < idx.size(); i++) {
        if(i & 1) s[idx[i]] = b[idx[i]];
    }
    cout << s << endl;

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
