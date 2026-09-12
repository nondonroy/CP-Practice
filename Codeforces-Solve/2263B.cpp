#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    ll n, k;
    cin >> n >> k;

    if(k < n || k == 2 * n) {
        cout << -1 << endl;
        return;
    }
    
    ll p = 1;
    ll ans[n][n];
    for(ll i = 0; i < n; i++) {
        for(ll j = 0; j < n; j++) ans[i][j] = p++;
    }
    ll kombe = 2 * n - 1 - k;
    for(ll i = 1; i < n; i++) {
        if(kombe > 0) {
            swap(ans[i][i], ans[0][i]);
            kombe--;
        }
    }

    
    for(ll i = 0; i < n; i++) {
        for(ll j = 0; j < n; j++) {
            cout << ans[i][j] << " ";
        }cout << endl;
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
