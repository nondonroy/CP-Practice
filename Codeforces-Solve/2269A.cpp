#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

ll pow(ll n) {
    ll ans = 1;
    for(ll i = 1; i <= n; i++) {
        ans *= 2;
    }
    return ans;
}


void solve() {
    ll n, k;
    cin >> n >> k;

    ll ans = (k - 1) * 2;

    ans += (pow(n - (k - 1)));
    cout << ans << endl;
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
