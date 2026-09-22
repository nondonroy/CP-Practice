#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    ll n;
    cin >> n;
    ll a, b, c;
    cin >> a >> b >> c;

    cout << max({n -a, n - b, n -c}) << endl;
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
