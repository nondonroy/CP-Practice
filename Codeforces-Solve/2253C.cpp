#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back


void solve() {
    ll r, c, n, m;
    cin >> r >> c >> n >> m;

    vector<ll> a(n), b(m);
    for(ll i = 0; i < n; i++) cin >> a[i];
    for(ll i = 0; i < m; i++) cin >> b[i];
    
    reverse(a.begin(), a.end());
    reverse(b.begin(), b.end());

    // for(auto x : a) cout << x << " ";
    //     cout << endl;
    // for(auto x : b) cout << x << " ";
    //     cout << endl;

    // case1
    ll row = min(n, r);
    ll col = min(c - 1, m);

    ll temp1 = 0, temp2 = 0;
    set<ll> st;
    for(ll i = 0; i < row; i++) {
        st.insert(a[i]);
        temp1 += a[i];
    }
    ll cnt = 0;
    for(ll i = 0; i < m; i++) {
        if(cnt >= col) break;
        if(st.count(b[i])) continue;
        cnt++;
        temp1 += b[i];
    }
    st.clear();

    for(ll i = 0; i < col; i++) {
        st.insert(b[i]);
        temp2 += b[i];
    }
    cnt = 0;
    for(ll i = 0; i < n; i++) {
        if(cnt >= row) break;
        if(st.count(a[i])) continue;
        st.insert(a[i]);
        temp2 += a[i];
    }
    ll ans1 = max(temp1, temp2);
    

    // case 2
    col = min(c, m);
    row = min(r - 1, n);

    temp1 = 0, temp2 = 0;
    st.clear();
    for(ll i = 0; i < row; i++) {
        st.insert(a[i]);
        temp1 += a[i];
    }
    // cout << *st.begin() << endl;
    // cout << st.size() << endl;
    cnt = 0;
    for(ll i = 0; i < m; i++) {
        if(cnt >= col) break;
        if(st.count(b[i])) continue;
        cnt++;
        temp1 += b[i];
    }
    // cout << temp1 << endl;

    st.clear();
    for(ll i = 0; i < col; i++) {
        st.insert(b[i]);
        temp2 += b[i];
    }
    cnt = 0;
    for(ll i = 0; i < n; i++) {
        if(cnt >= row) break;
        if(st.count(a[i])) continue;
        cnt++;
        temp2 += a[i];
    }
    ll ans2 = max(temp1, temp2);
    // cout << ans1 << " " << ans2 << endl;
    ll ans = max(ans1, ans2);
    cout << ans << endl;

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
