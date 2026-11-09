#include <bits/stdc++.h>
#define ll long long int
#define en '\n'
using namespace std;

const ll N = 1e3 + 5;
const ll M = 1e9 + 7;
ll dp[N][N];
char grid[N][N];

ll n, m;
vector dx = {0, 1};
vector dy = {1, 0};

ll func(ll i, ll j) {
    if(i == n - 1 && j == m - 1) return 1;
    if(i >= n || j >= m) return 0;

    ll &ans = dp[i][j];

    if(ans != -1) return ans;

    ans = 0;
    for(ll k = 0; k < 2; k++) {
        ll x = i + dx[k];
        ll y = j + dy[k];

        if(grid[x][y] == '#') continue;

        ans = (ans + func(x, y)) % M;
    }
    return ans;
}

void solve() {
    cin >> n >> m;

    for(ll i = 0; i < n; i++) {
        for(ll j = 0; j < m; j++) {
            cin >> grid[i][j];
        }
    }

    memset(dp, -1, sizeof(dp));

    ll ans = func(0, 0);
    cout << ans << endl;
    
}
int main() {
    ios_base::sync_with_stdio(NULL); 
    cin.tie(NULL);

    int tt = 1;
    // cin >> tt;
    for(int i = 1; i <= tt; i++) {
        solve();
    }
    return 0;   
}
