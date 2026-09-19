#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    ll n;
    cin >> n;

    string s;
    cin >> s;

    ll cnt1 = 0, cnt0 = 0, cnt2 = 0;;
    for(ll i = 0; i < n; i++) {
        if(s[i] == '0') cnt0++;
        else if(s[i] == '1') cnt1++;
        else cnt2++;
    }
    ll each = n / 3;

    ll lagbe1 = max(each - cnt1, 0LL);
    ll lagbe2 = max(each - cnt2, 0LL);
    ll lagbe0 = max(each - cnt0, 0LL);

    ll kombe1 = max(cnt1 - each, 0LL);
    ll kombe2 = max(cnt2 - each, 0LL);
    ll kombe0 = max(cnt0 - each, 0LL);

    // 0 barai
    for(ll i = 0; i < n; i++) {
        if(s[i] == '2' && kombe2 > 0 && lagbe0 > 0) {
            s[i] = '0';
            lagbe0--;
            kombe2--;
        }
    }
    for(ll i = 0; i < n; i++) {
        if(s[i] == '1' && kombe1 > 0 && lagbe0 > 0) {
            s[i] = '0';
            lagbe0--;
            kombe1--;
        }
    }

    // 1 barai
    for(ll i = 0; i < n; i++) {
        if(s[i] == '2' && kombe2 > 0 && lagbe1 > 0) {
            s[i] = '1';
            lagbe1--;
            kombe2--;
        }
    }
    ll temp = 0;
    for(ll i = 0; i < n; i++) {
        
        
        if(s[i] == '0' && kombe0 > 0 && lagbe1 > 0 && temp >= each) {
            s[i] = '1';
            lagbe1--;
            kombe0--;
        }
        if(s[i] == '0') temp++;
        
    }

    // 2 barai
    ll temp0 = 0, temp1 = 0;
    for(ll i = 0; i < n; i++) {

        if(s[i] == '1' && kombe1 > 0 && lagbe2 > 0 && temp1 >= each) {
            s[i] = '2';
            lagbe2--;
            kombe1--;
        }
        if(s[i] == '1') temp1++;
    }
    for(ll i = 0; i < n; i++) {
        if(s[i] == '0' && kombe0 > 0 && lagbe2 > 0 && temp0 >= each) {
            s[i] = '2';
            lagbe2--;
            kombe0--;
        }
        if(s[i] == '0') temp0++;
    }
    cout << s << endl;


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
