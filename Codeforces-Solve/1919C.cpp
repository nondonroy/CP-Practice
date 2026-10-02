#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    ll n;
    cin >> n;

    vector<ll> v(n);
    for(ll i = 0; i < n; i++) cin >> v[i];

    ll a = -1, b = -1, cnt = 0;
    for(ll i = 0; i < n; i++) {
        if(a < v[i] && b < v[i]) {
            if(a == -1) a = v[i];
            else if(b == -1) b = v[i];
            else if (a < b) {
                a = v[i];
                cnt++;
            }
            else {
                b = v[i];
                cnt++;
            }
        }
        else if(a >= v[i] && b >= v[i]) {
            if (a < b) a = v[i]; 
            else b = v[i];  
        }
        else if(a < v[i]) b = v[i];
        else if(b < v[i]) a = v[i];
    }
    cout << cnt << endl;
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
