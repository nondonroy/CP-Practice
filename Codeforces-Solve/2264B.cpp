#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back


void solve() {
    ll n, m;
    cin >> n >> m;

    vector<ll> v(n);
    for(ll i = 0; i < n; i++) cin >> v[i];

    multiset<ll> st;
    ll sum = 0, ans = LLONG_MIN;
    for(ll i = 0; i < n; i++) {
        if(st.size() < (m - 1)) {
            sum += v[i];
            st.insert(v[i]);
        }
        else if(m > 1) {
            auto it = st.end();
            --it;
            ll temp = m * v[i] - sum;
            if(*it > v[i]) {
                sum -= (*it);
                sum += v[i];
                st.erase(it);
                st.insert(v[i]);
            }
            ans = max(ans, temp);
        }
        else ans = max(ans, v[i]);
    }
    cout << ans << endl;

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
