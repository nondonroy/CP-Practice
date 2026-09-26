#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    ll n;
    cin >> n;

    vector<ll> v(100 + 2, 0);

    for(ll i = 0; i < n; i++) {
        ll x;
        cin >> x;
        v[x]++;
    }
    for(ll i = 0; i < n; i++) {
        for(ll j = 100; j > 0; j--) {
            if(v[j] > 0) {
                cout << j << " ";
                v[j]--;
            }
        }
    }cout << endl;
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
