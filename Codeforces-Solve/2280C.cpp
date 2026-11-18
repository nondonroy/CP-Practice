#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

bool ok(ll target, vector<ll> &v, ll n) {
    auto a = v;
    vector<bool> use(n);
    for(ll i = 1; i < n; i++) {
        ll dif = abs(a[i] - a[i - 1]);
        if(dif > target) {
            if(a[i] < a[i - 1]) use[i] = true;
            else use[i - 1] = true;
        }
    }
    ll cnt = 0;
    for(ll i = 0; i < n; i++) {
        if(use[i]) {
            cnt++;
            while(i < n && use[i]) i++;
            i--;
        }
    }
    // if(target == 5) cout << "here" << endl;
    if(cnt > 1) return false;

    if(cnt == 0) return true;

    ll first, last;
    for(ll i = 0; i < n; i++) {
        if(use[i]) {
            first = i;
            break;
        }
    }
    for(ll i = n - 1; i >= 0; i--) {
        if(use[i]) {
            last = i;
            break;
        }
    }
    for(ll i = first; i <= last; i++) a[i] *= 2;
    reverse(a.begin() + first, a.begin() + last);
    
    for(ll i = 1; i < n; i++) {
        ll dif = abs(a[i] - a[i - 1]);
        if(dif > target) return false;
    }
    return true;
}


void solve() {
    ll n;
    cin >> n;

    vector<ll> v(n);
    for(ll i = 0; i < n; i++) cin >> v[i];

    ll low = 0, high = 1e18;
    ll ans = LLONG_MAX;
    while(low <= high) {
        ll m = low + (high - low) / 2;
        cout << m << endl;
        if(ok(m, v, n)) {
            ans = m;
            high = m - 1;
        }
        else low = m + 1;
    }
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
