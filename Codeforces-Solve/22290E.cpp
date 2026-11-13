#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
   ll n, k;
   cin >> n >> k;

   vector<ll> v(n + 1);
   for(ll i = 1; i <= n; i++) cin >> v[i];
    vector<ll> sf(n + 1);
    for(ll i = n; i > 0; i--) {
        if(i < n) {
            sf[i] += sf[i + 1];
        }v[i] += sf[i];
        ll l = max(0LL, i - k - 1);
        sf[i - 1] += v[i];
        sf[l] -= v[i];
    }

    for(ll i = n; i > 0; i--) {
        bool f = v[i] & 1;
        if((f)) v[i] = 1;
        else v[i] = 0;
    }
    ll cnt = count(v.begin(), v.end(), 1);
    
    if(cnt & 1) cout << "Alice" << endl;
    else cout << "Bob" << endl;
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
