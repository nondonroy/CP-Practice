#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back


string getStr(ll n) {
    string s;
    while(n != 0) {
        ll dig = n % 10;
        n /= 10;
        s.pb(dig + '0');
    }
    reverse(s.begin(), s.end());
    return s;
}
bool isPrime(ll n) {
    if(n == 1) return false;
    for(ll i = 2; i * i <= n; i++) {
        if(n % i == 0) return false; 
    }
    return true;
}
void solve() {
    string s;
    cin >> s;

    ll n = s.length();

    ll st = 1;
    for(ll i = 0; i < n - 1; i++) st *= 10;

    for(ll i = st; ; i++) {
        string num = getStr(i);
        // cout << num << endl;
        if((ll)num.length() > n) break;

        bool f = true;
        for(ll j = 0; j < n; j++) {
            for(ll k = 0; k < n; k++) {
                if(s[j] == s[k] && num[j] != num[k]) {
                    f = false;
                    break;
                }
                if(s[j] != s[k] && num[j] == num[k]) {
                    f = false;
                    break;
                }
            }
        }
        if(f) {
            if(isPrime(i)) {
                cout << i << endl;
                return;
            }
        }

    }
    cout << -1 << endl;
} 

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t = 1;
    //cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}
