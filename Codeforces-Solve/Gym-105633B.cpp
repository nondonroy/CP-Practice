#include "bits/stdc++.h"
#define ll long long
#define endl "\n"
using namespace std;

void solve(){

    ll a, b;
    cin >> a >> b;

    ll ans = a;
    ll mxbit = __builtin_popcountll(a);

    while(1) {
        bool f = true;
        for(ll i = 0; i < 62; i++) {
            if(a > b) {
                f = false; break;
            }

            if((a & (1LL << i))) {
                a = a + (1LL << i);
            }

            if(a <= b) {
                ll bitcnt = __builtin_popcountll(a);

                if(bitcnt < mxbit) {
                    ans = a;
                    mxbit = bitcnt;
                }
                else if(bitcnt == mxbit) ans = min(ans, a);
            }

        }
        if(!f) break;
    }
    cout << ans << endl;
}

signed main() {
    ios::sync_with_stdio(false); cin.tie(0);
    int t = 1;
    //
    while(t--) solve();
}
