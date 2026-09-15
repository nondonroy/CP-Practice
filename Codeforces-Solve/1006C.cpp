#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    ll n;
    cin >> n;
    vector<ll> v(n);
    for(ll i = 0; i < n; i++) cin >> v[i];

    ll i = 0, j = n - 1, s1 = 0, s2 = 0;
    ll ans = 0;
    while(i <= j) {
        if(s1 <= s2) {
            s1 += v[i];
            i++;
        }
        else {
            s2 += v[j];
            j--;
        }
        if(s1 == s2) ans = s1;
    }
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
