#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

bool check2(ll target, vector<ll> &v, ll n, ll l, ll r) {
    auto a = v;

    for(ll i = l; i < r; i++) a[i] *= 2;

    reverse(a.begin() + l, a.begin() + r);
    for(ll i = 1; i < n; i++) {
        ll dif = abs(a[i] - a[i - 1]);
        if(dif > target) return false;
    }

    return true;
}

bool ok(ll target, vector<ll> &v, ll n) {
    auto a = v;
    ll l = -1, r = -1;
    for(ll i = 1; i < n; i++) {
        ll dif = abs(a[i] - a[i - 1]);
        if(dif <= target) continue;
        if(l == -1) l = i;
        r = i;
    }
    
    if(l == -1 && r == -1) return true;
    
    if(l != r) return check2(target, v, n, l, r);
    
    for(ll i = l; i < n; i++) {
        ll dif = abs(a[i] - a[i - 1]);
        if(i != l && dif * 2 > target) break;

        ll first = a[l - 1];
        ll side = a[l];
        ll last = a[i];
        if(i == n - 1 && abs(last * 2 - first) <= target) return true;
        if(i < n - 1 && abs (last * 2 - first) <= target && abs(side * 2 - a[i + 1]) <= target) return true; 
    }
    

    for(ll i = l - 1; i >= 0; i--) {
        ll dif = abs(a[i] - a[i + 1]);
        if(i != l - 1 && dif * 2 > target) break; 

        ll last = a[l];
        ll side = v[l - 1];
        ll cur = v[i];
        if(i == 0 &&  abs(cur * 2 - last) <= target) return true;
        if(i > 0 && abs(cur * 2 - last) <= target && abs(side * 2 - a[i - 1]) <= target) return true; 
    }
    return false;;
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
