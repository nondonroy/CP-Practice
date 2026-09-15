#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back


void solve() {
    ll n;
    cin >> n;

    vector<ll> v(n);
    multiset<ll> st;
    map<ll, ll> val;
    for(ll i  = 0; i < n; i++) {
        cin >> v[i];
        st.insert(v[i]);
        val[v[i]] = 1;
    }

    
    for(ll i = 0; i < n; i++) {
        auto it = st.lower_bound(v[i]);
        auto it1 = st.lower_bound(v[i] + 1);

        if(it1 != st.end() && *it1 == (v[i] + 1)) {
            val[*it1] = max(val[*it1], val[v[i]] + 1);
        }
        st.erase(it);
    }

    ll cur = 0, ele;
    for(auto x: val) {
        if(x.second > cur) {
            cur = x.second;
            ele = x.first;
        }
    }

    vector<ll> ans;
    for(ll i = n - 1; i >= 0; i--) {
        if(v[i] == ele) {
            ans.pb(i + 1);
            ele--;
        }
    }
    reverse(ans.begin(), ans.end());
    cout << ans.size() << endl;
    for(auto x : ans) cout << x << " ";
        cout << endl;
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
