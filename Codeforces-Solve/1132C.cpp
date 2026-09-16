#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    ll n, q;
    cin >> n >> q;
    vector<pair<ll, ll>> v(q);

    vector<ll> use(n + 1);
    for(ll i = 0; i < q; i++) {
        ll l, r;
        cin >> l >> r;
        l--;
        r--;
        v[i] = {l, r};
        use[l]++;
        use[r + 1]--;
    }
    for(ll i = 1; i <= n; i++) use[i] += use[i - 1];

    vector<ll> single(n + 1), doublee(n + 1);
    ll painted = 0;
    for(ll i = 0; i < n; i++) {
        if(use[i] == 1) single[i] = 1;
        if(use[i] == 2) doublee[i] = 1;
        if(use[i] > 0) painted++;
    }
    for(ll i = 1; i <= n; i++) {
        single[i] += single[i - 1];
        doublee[i] += doublee[i - 1];
    }

    ll badh_jabe = LLONG_MAX;
    for(ll i = 0; i < q; i++) {
        ll l1 = v[i].first, r1 = v[i].second;

        for(ll j = i + 1; j < q; j++) {
            ll l2 = v[j].first, r2 = v[j].second;

            ll both = 0;
            ll left = max(l1, l2);
            ll right = min(r1, r2);

            if(left <= right) {
                 if(left > 0) both = doublee[right] - doublee[left - 1];
                else both = doublee[right];
            }

            ll firstrange, secondrange;

            if(l1 > 0) firstrange = (single[r1] - single[l1 - 1]);
            else firstrange = single[r1];

            if(l2 > 0) secondrange = (single[r2] - single[l2 - 1]);
            else secondrange = single[r2];

            
            ll total = firstrange + secondrange + both;

            badh_jabe = min(badh_jabe, total);
        }
    }
    ll ans = painted - badh_jabe;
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
