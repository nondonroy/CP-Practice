#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
   ll n, m;
   cin >> n >> m;

   ll mn = n / m;
   ll reminder = n % m;
   ll temp = ((mn * (mn - 1)) / 2) * (m - reminder);
   mn++;
   ll temp2 = ((mn * (mn - 1)) / 2) * (reminder);
   ll ans1 = temp + temp2;
   

   ll mx = n - (m - 1);
   ll ans2 = (mx * (mx - 1)) / 2; 

   cout << ans1 << " " << ans2 << endl;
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
