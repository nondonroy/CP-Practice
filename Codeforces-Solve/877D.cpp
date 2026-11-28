#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

const ll N = 1005;
const ll inf = 1e9;
char grid[N][N];
vector<array<ll, 2>> moves = { {0, -1}, {0, 1}, {1, 0}, {-1, 0} };

ll n, m, k;
ll sx, sy, dx, dy;

bool isValid(ll i, ll j, ll n, ll m) {
    return i >= 0 && j >= 0 && i < n && j < m;
}
vector<vector<ll>> dist1(N, vector<ll> (N, inf));

void bfs() {
    queue<pair<ll, ll>> q;
    q.push({sx, sy});
    dist1[sx][sy] = 0;

    while(!q.empty()) {
        auto cur = q.front();
        q.pop();

        for(auto move : moves) {
            
            for(ll i = 1; i <= k; i++) {
                ll x = cur.first + move[0] * i;
                ll y = cur.second + move[1] * i;
                if(!isValid(x, y, n, m)) break;
                if(dist1[x][y] < 1 + dist1[cur.first][cur.second]) break;
                 if(grid[x][y] == '#') break;

                if(dist1[x][y] > 1 + dist1[cur.first][cur.second]) {
                    dist1[x][y] = 1 + dist1[cur.first][cur.second];
                    q.push({x, y});
                }
                
            }
            
        }
    }

}


void solve() {
    
    cin >> n >> m >> k;
    for(ll i = 0; i< n; i++) {
        for(ll j = 0; j < m; j++) {
            cin >> grid[i][j];
        }
    }
   
    cin >> sx >> sy >> dx >> dy;
    sx--;
    sy--;
    dx--;
    dy--;

    bfs();

   if(dist1[dx][dy] != inf) cout << dist1[dx][dy] << endl;
   else cout << -1 << endl;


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
