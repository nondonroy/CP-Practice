#include <bits/stdc++.h>
#define ll long long int
#define en '\n'
using namespace std;

ll func(ll i, ll j, ll n, vector<vector<ll>> &matrix, vector<vector<ll>> &dp) {
    if(i < 0 || j < 0) return 0;
    if(matrix[i][j] == 0) return 0;
    ll &ans = dp[i][j];
    if(ans != -1) return ans;

     ans = -1e9;
    // down 
    ans = max(ans, func(i + 1, j, n, matrix, dp) + matrix[i][j] );

    // right / left down
     if(i < n - 1) ans = max(ans, func(i + 1, j + 1, n, matrix, dp) + matrix[i][j] );
     else ans = max(ans, func(i + 1, j -1, n, matrix, dp) + matrix[i][j] );

    return ans;

}

void solve() {
    ll n;
    cin >> n;

    vector<vector<ll>> matrix(n + n + 5, vector<ll> (n + 5, 0));
    ll k = 1;
    for(ll i = 0; i < n + n - 1; i++) {
        if(i >= n) {
            for(ll j = 0; j < n - k; j++) {
                cin >> matrix[i][j];
            }
            k++;
            continue;
        }
        for(ll j = 0; j <= i; j++) {
            cin >> matrix[i][j];
        }
    }


    vector<vector<ll>> dp(n + n + 5, vector<ll> (n + 5, -1));

    ll ans = func(0, 0, n, matrix, dp);
    cout << ans << endl;
}

int main() {
    ios_base::sync_with_stdio(NULL); 
    cin.tie(NULL);

    ll t = 1;
    cin >> t;
    for(ll i = 1; i <= t; i++) {
        cout << "Case " << i << ": ";
        solve();
    }
    return 0;   
}
