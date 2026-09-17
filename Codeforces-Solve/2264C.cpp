#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

const ll N = 2e5 + 5;
const ll mod = 998244353;
ll fact[N];
void pre() {
    fact[0] = fact[1] = 1;
    for(ll i = 2; i < N; i++) {
        fact[i] = (fact[i - 1] * i) % mod;
    }
}

void solve() {
    ll n;
    cin >> n;
    vector<ll> v(n);
    for(ll i = 0; i < n; i++) cin >> v[i];

    sort(v.rbegin(), v.rend());

    vector<ll> ans(n);
    ll sum = v[0];
    for(ll i = 1; i < n; i++) {
        ans[i] = (ans[i - 1] * i) % mod;
        
        ll temp = (((sum - ((v[i] * i) % mod)) % mod) * fact[i - 1]) % mod;
        ans[i] = (ans[i] + temp) % mod;
        sum += v[i];
    } 
    cout << ans[n - 1] << endl;
} 

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    pre();

    ll t = 1;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
