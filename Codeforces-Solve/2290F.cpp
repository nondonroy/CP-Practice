#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
   ll n;
   cin >> n;

   vector<ll> b(n + 1);
   for(ll i = 1; i <= n; i++) cin >> b[i];

    vector<ll> ans(n + 1);
    for(ll i = 1; i <= n; i++) {
        ll q = b[i] + 1 + n - i;
        if(q <= 0 || q > n || ans[q] != 0) {
            cout << -1 << endl;
            return;
        }
        ans[q] = i;
    }
    for(ll i = 1; i <= n; i++) {
        cout << ans[i] << " ";
    }cout << endl;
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
