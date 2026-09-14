#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    string s;
    cin >> s;
    ll n = s.length();
    for(ll i = 0; i < n - 1; i++) {
        cout << s[i] << 'o';
    }
    cout << s[n - 1] << endl;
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
