#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back


void solve() {
    ll n, k;
    cin >> n >> k;

    vector<pair<ll, ll>> v(n);
    for(ll i = 0; i < n; i++) {
        ll a, b;
        cin >> a >> b;
        v[i] = {b, a};
    }
    sort(v.rbegin(), v.rend());

    priority_queue<ll, vector<ll>, greater<ll>> pq;
    ll ans = 0, sum = 0;

    for(ll i = 0; i < n; i++) {
        auto[b, a] = v[i];

        if(pq.size() < k) {
            sum += a;
            pq.push(a);
            ans = max(ans, sum * b);
        }
        else {
            ll choto = pq.top();
            sum = sum - choto + a;
            ans = max(ans, sum * b);
            sum = sum + choto - a;
            if(a > choto) {
                pq.pop();
                pq.push(a);
                sum = sum - choto + a;
            }
        }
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
