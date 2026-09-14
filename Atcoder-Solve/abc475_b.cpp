#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

ll nextnum(ll n) {
    for(ll i = n; i <= n + 1000; i++) {
        if(i % 1000 == 0) return i;
    }
}
void solve() {
    ll n;
    cin >> n;

    vector<ll> v(n);
    for(ll i = 0; i < n; i++) cin >> v[i];

    ll one = 0, ten = 0, ekso = 0;
    for(ll i = 0 ; i < n; i++) {
        ll next = nextnum(v[i]);
        ll dif = next - v[i];

        ekso += (dif / 100);
        dif %= 100;

        ten += (dif / 10);
        dif %= 10;

        one += dif;
    }
    cout << one << " " << ten << " " << ekso << endl;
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
