#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

const ll inf = 1e15;

bool isValid(ll i, ll j, ll n, ll m) {
    return i >= 0 && j >= 0 && i < n && j < m;
}

void solve() {
    ll n, m;
    cin >> n >> m;

    vector<vector<char>> mat(n, vector<char> (m));
    pair<ll, ll> st, des;
    ll cnt = 0;
    for(ll i = 0; i < n; i++) {
        for(ll j = 0; j < m; j++) {
            cin >> mat[i][j];
            if(mat[i][j] == 'P') st = {i, j};
            if(mat[i][j] == 'D') des = {i, j};
            if(mat[i][j] == '*') cnt++;
        }
    }

    queue<array<ll, 2>> q;
    q.push({st.first, st.second});

    vector<vector<bool>> vis(n, vector<bool> (m, false));
    vis[st.first][st.second] = true;

    vector<vector<ll>> dist_from_st(n, vector<ll> (m, inf));
    dist_from_st[st.first][st.second] = 0;

    vector<ll> dx = {0, 0, 1, -1};
    vector<ll> dy = {1, -1, 0, 0};

    while(!q.empty()) {
        auto cur = q.front();
        q.pop();

        ll i = cur[0], j = cur[1];

        for(ll k = 0; k < 4; k++) {
            ll x = i + dx[k], y = j + dy[k];

            if(!isValid(x, y, n, m)) continue;
            if(vis[x][y] || mat[x][y] == '#') continue;
            
            vis[x][y] = true;
            dist_from_st[x][y] = 1 + dist_from_st[i][j];
            q.push({x, y});
        }
    }

    queue<array<ll, 2>> q2;
    q2.push({des.first, des.second});

    vector<vector<bool>> vis2(n, vector<bool> (m, false));
    vis2[des.first][des.second] = true;

    vector<vector<ll>> dist_from_des(n, vector<ll> (m, inf));
    dist_from_des[des.first][des.second] = 0;

    while(!q2.empty()) {
        auto cur = q2.front();
        q2.pop();
        
        ll i = cur[0], j = cur[1];

        for(ll k = 0; k < 4; k++) {
            ll x = i + dx[k], y = j + dy[k];

            if(!isValid(x, y, n, m)) continue;
            if(vis2[x][y] || mat[x][y] == '#') continue;
            
            vis2[x][y] = true;
            dist_from_des[x][y] = 1 + dist_from_des[i][j];
            q2.push({x, y});
        }
    }

    ll ans = dist_from_st[des.first][des.second];
    if(cnt <= 1 && ans == inf) {
        cout << "impossible" << endl;
        return;
    }
    else if(cnt <= 1 && ans != inf) {
        cout << ans << endl;
        return;
    }

    pair<ll, ll> close_from_st, close_from_des;
    ll st_val = inf, des_val =  inf;
    for(ll i = 0; i < n; i++) {
        for(ll j = 0; j < m; j++) {
            if(mat[i][j] == '*') {
                if(st_val > dist_from_st[i][j]) {
                    st_val =  dist_from_st[i][j];
                    close_from_st = {i, j};
                }
                if(des_val > dist_from_des[i][j]) {
                    des_val =  dist_from_des[i][j];
                    close_from_des = {i, j};
                }
            }
        }
    }
    if(close_from_st != close_from_des) {
        ans = min(ans, dist_from_st[close_from_st.first][close_from_st.second] + dist_from_des[close_from_des.first][close_from_des.second] + 1);
    }
    else {
        if(st_val < des_val) {
            des_val = inf;
            for(ll i = 0; i < n; i++) {
                for(ll j = 0; j < m; j++) {
                    if(i == close_from_st.first &&
                        j == close_from_st.second) continue;

                    if(mat[i][j] == '*') {
                         if(des_val > dist_from_des[i][j]) {
                             des_val =  dist_from_des[i][j];
                             close_from_des = {i, j};
                        }
                    }
                }
            }
            ans = min(ans, dist_from_st[close_from_st.first][close_from_st.second] + dist_from_des[close_from_des.first][close_from_des.second] + 1);
        }
        else {
            st_val = inf;
            for(ll i = 0; i < n; i++) {
                for(ll j = 0; j < m; j++) {
                    if(i == close_from_des.first &&
                        j == close_from_des.second) continue;

                    if(mat[i][j] == '*') {
                         if(st_val > dist_from_st[i][j]) {
                             st_val =  dist_from_st[i][j];
                             close_from_st = {i, j};
                         }
                    }
                }
            }
            ans = min(ans, dist_from_st[close_from_st.first][close_from_st.second] + dist_from_des[close_from_des.first][close_from_des.second] + 1);
        }
    }
    if(ans == inf) cout << "impossible" << endl;
    else cout << ans << endl;

    
} 

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t = 1;
    cin >> t;

    for(ll i = 1; i <= t; i++) {
        cout <<"Case " << i << ": ";
        solve();
    }

    return 0;
}
