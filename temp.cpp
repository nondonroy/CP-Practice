#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back


ll dp[20][2][2][2][10]; // idx, tight, st, flag, front_digit 
ll func(ll idx, ll tight, ll st, ll flag, ll front, string &s, ll n) {
    if(idx >= n) return flag;
    ll &ans = dp[idx][tight][st][flag][front];
    if(ans != -1) return ans;

    ll limit = tight ? s[idx] - '0' : 9;
    ans = 0;
    for(ll i = 0; i <= limit; i++) {
        ll new_tight = tight & (s[idx] - '0' == i);
        ll new_st = (i > 0) | st;
        ll new_front = front == 0 ? i : front;  
        ll new_flag = st && (i < new_front);
        
        ans += (func(idx + 1, new_tight, new_st, new_flag, new_front, s, n));
    }
    return ans;
}
    


void solve() {
    ll n, m;
    cin >> n >> m;

    n--;
    string a = to_string(n);
    string b = to_string(m);
    

    memset(dp, -1, sizeof(dp));
    ll r = func(0, 1, 0, 0, 0, b, (ll)b.length());

    memset(dp, -1, sizeof(dp));
    ll l = func(0, 1, 0, 0, 0, a, (ll)a.length());
    cout << (r - l) << endl; 
    //cout << l << endl;
} 

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t = 1;
    // cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}
