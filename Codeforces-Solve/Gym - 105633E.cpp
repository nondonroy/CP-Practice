#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

vector<vector<bool>> vis(55, vector<bool> (55 , false));
vector<array<ll, 2>> moves = {{0, -1}, {0, 1}, {1, 0}, {-1, 0}};

bool isValid(ll i, ll j, ll n, ll m) {
    return i >= 0 && j >= 0 && i < n && j < m;
}
ll dfs(array<ll, 2> u, vector<vector<char>> &grid, ll n, ll m) {
    if(grid[u[0]][u[1]] >= '0' && grid[u[0]][u[1]] <= '9') {
        return grid[u[0]][u[1]] - '0';
    }


    ll a = -1, b = -1;
    ll ans;
    for(auto move : moves) {
        ll child_i = move[0] + u[0];
        ll child_j = move[1] + u[1];

        if(!isValid(child_i, child_j, n, m)) continue;
        if(vis[child_i][child_j]) continue;
        if(grid[child_i][child_j] == '.') continue;
        vis[child_i][child_j] = true;
        ll val = dfs({child_i, child_j}, grid, n, m);
        
        if(a == -1) a = val;
        else b = val;
    }
    ll mx = max(a, b), mn = min(a, b);

    if(grid[u[0]][u[1]] == '+') {
        ans = max(a, 0LL) + max(0LL, b);
    }
    else if(grid[u[0]][u[1]] == '-') {
        ans = abs(mx - mn);
    }
    else if(grid[u[0]][u[1]] == '*') {
        ans = (mx * mn);
    }
    else if(grid[u[0]][u[1]] == '/') {
        ans = (mx / mn);
    }
    else ans = mx;
    return ans;
}

void solve() {
    ll n, m;
    cin >> n >> m;

    vector<vector<char>> grid(n, vector<char> (m));
    array<ll, 2> st;

    for(ll i = 0; i < n; i++) {
        for(ll j = 0; j < m; j++) {
            cin >> grid[i][j];
            if(grid[i][j] == 'P') {
                st = {i, j};
            }
        }
    }
    vis[st[0]][st[1]] = true;

    ll ans = dfs(st, grid, n, m);

    cout << ans << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t = 1;
    // cin >> t;

    for(ll i = 1; i <= t; i++) {
       // cout <<"Case " << i << ": ";
        solve();
    }

    return 0;
}
