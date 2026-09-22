#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back


void solve() {
    ll n;
    cin >> n;
    set<ll> st;
    for(ll i = 0 ; i < n; i++) {
        ll x;
        cin >> x;
        st.insert(x - i - 1);
    }
    ll len = 1, ans = 1, last;
    ll i = 0;
    for(auto x: st) {
        if(i) {
            if(x == last + 1) len++;
            else {
                ans = max(len, ans);
                len = 1;
            }
        }
        last = x;
        i++;
    }
    ans = max(len, ans);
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
