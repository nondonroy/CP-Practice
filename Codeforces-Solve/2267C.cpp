#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

const int N = 1e6 + 5;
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
void solve() {
    ll n, x;
    cin >> n >> x;

    vector<ll> v(n);
    for(ll i = 0; i < n; i++) cin >> v[i];

    set<ll> primeX;
    for(ll i = 1; i * i <= x; i++) {
        if(x % i == 0) {
            if(isPrime[i]) primeX.insert(i);
            if(isPrime[x / i]) primeX.insert(x / i);
        }
    }
 

    map<ll, ll> resultP;
    for(ll i = 0; i < n; i++) {
        for(auto p : primeX) {
            if(v[i] % p == 0) resultP[p] += v[i];
        }
    }

    ll ans = 0;
    for(auto r : resultP) ans = max(ans, r.second);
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
