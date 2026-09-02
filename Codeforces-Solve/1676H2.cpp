#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
typedef tree<pair<int, int> , null_type, less<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update> pbds;

#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    ll n;
    cin >> n;
    vector<int> v(n + 1);
    pbds st;
    for(int i = 1; i <= n; i++) {
        cin >> v[i];
        st.insert({v[i], i});
    }

    ll ans = 0;
    for(ll i = 1; i <= n; i++) {
        auto it = st.upper_bound({v[i], 1e9});

        ll cnt = 0;
        if(it != st.end()) cnt = st.order_of_key(*it);
        else cnt = st.size();

        it--;
        st.erase(it);
        ans += (cnt - 1);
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
