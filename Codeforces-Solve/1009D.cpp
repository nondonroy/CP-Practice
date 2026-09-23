#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

const ll N = 1e5 + 5;
vector<ll> coPrime(N);
int phi(int n) {
    int ans = n;

    for (int p = 2; p * p <= n; p++) {
        if (n % p == 0) {
            while (n % p == 0)
                n /= p;
            ans -= ans / p;
        }
    }
  
    if (n > 1)  ans -= ans / n;
    return ans;
}
void pre() {
    for(ll i = 2; i < N; i++) {
        coPrime[i] = phi(i);
    }
    for(ll i = 1; i < N; i++) coPrime[i] += coPrime[i - 1];
}
void solve() {
   ll n, m;
   cin >> n >> m;

   if(m < n - 1 || m > coPrime[n]) {
    cout << "Impossible" << endl;
    return;
   }
   cout << "Possible" << endl;
   for(ll i = 2; i <= n; i++) {
    cout << 1 << " " << i << endl;
    m--;
   }
   for(ll i = 2; i <= n; i++) {
    
    for(ll j = i; j <= n; j++) {
        if(m == 0) break;
        if(__gcd(i, j) == 1) {
            cout << i << " " << j << endl;
            m--;
        }
    }
    
   }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    pre();

    ll t = 1;
    // cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}
