#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    ll n;
    cin >> n;
    vector<ll> v(n);
    ll o = 0, z = 0;
    for(ll i = 0 ; i < n; i++) {
        cin >> v[i];
        if(v[i] == 1) o++;
        else z++;
    }
    if(o >= z) cout << "Bessie" << endl;
    else cout << "Elsie" << endl;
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
