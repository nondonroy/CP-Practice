#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

const int N = 2e5 + 5;
vector<bool> isPrime(N, true);

void sieve() {
    isPrime[0] = isPrime[1] = false;
    for (int i = 2; i * i < N; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j < N; j += i) {
                isPrime[j] = false;
            }
        }
    }
}
void func(ll n, ll k, vector<ll> &dp) {
    for(ll i = 1; i <= k; i++) dp[i] = 0;
    for(ll i = k + 1; i <= n; i++) {
        if(isPrime[i]) dp[i] = 1;
    }

    // for(ll i = 2; i <= n; i++) {
    //     if(isPrime[i]) {
    //         for(ll j = i; j <= n; j += i) {
    //             ll temp = j / i;
    //             ll lagbe = (dp[temp] * i) + 1;
    //             dp[j] = min(dp[j], lagbe);
    //         }
    //     }
    // }
    for(ll i = k + 1; i <= n; i++) {
        for(ll j = 2; j * j <= i; j++) {
            if(i % j == 0) {
                ll div1 = j, div2 = i / j;
                if(isPrime[div1]) {
                    ll temp = i / div1;
                    ll lagbe = (dp[temp] * div1) + 1;
                    dp[i] = min(lagbe, dp[i]);
                }
                if(isPrime[div2]) {
                    ll temp = i / div2;
                    ll lagbe = (dp[temp] * div2) + 1;
                    dp[i] = min(lagbe, dp[i]);
                }
            }
        }
    }
}

void solve() {
    ll n, k;
    cin >> n >> k;

    vector<ll> v(n);
    for(ll i = 0; i < n; i++) {
        cin >> v[i];
    }
    vector<ll> dp(n + 1, 1e9);
    func(n, k, dp);

    // for(ll i = 1; i <=n; i++) cout << i << " " << dp[i] << endl;

    ll ans = 0;
    for(ll i = 0; i < n; i++) {
        ans += dp[v[i]];
    }
    cout << ans << endl;

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    sieve();

    ll t = 1;
    cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}
