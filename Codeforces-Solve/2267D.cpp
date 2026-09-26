#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back


void solve() {
    ll n;
    cin >> n;

    set<ll> a, b;
    set<ll> aneg, bneg;
    for(ll i = 0; i < n; i++){
        ll x;
        cin >> x;

        if(i & 1) {
            b.insert(x);
            bneg.insert(-x);
        }
        else {
            a.insert(x);
            aneg.insert(-x);
        }
    }

    bool besi = true, kom = false;
    ll cur = *a.begin();
    a.erase(a.begin());

   for(ll i = 0; i < n - 1; i++) {
    if(i & 1) {
        if(besi) {
            auto it = a.upper_bound(cur);
            if(it != a.end()) {
                b.erase(cur);
                bneg.erase(-cur);
                cur = *it;
            }
            else {
                auto it2 = aneg.upper_bound(-cur);

                if(it2 != aneg.end()) {
                    
                    b.erase(cur);
                    bneg.erase(-cur);

                    cur = abs(*it2);

                    besi = false;
                     kom = true;
                }
                else {
                    cout << "NO" << endl;
                    return;
                }
                
            }
        }
        else {
            auto it =  aneg.upper_bound(-cur);
            if(it != aneg.end()) {
                b.erase(cur);
                bneg.erase(-cur);
                cur = abs(*it);
            }
            else {
                cout << "NO" << endl;
                return;
            }
        }
    }
    else {
        if(besi) {
            auto it = b.upper_bound(cur);
            if(it != b.end()) {
                a.erase(cur);
                aneg.erase(-cur);
                cur = *it;
            }
            else {
                auto it2 = bneg.upper_bound(-cur);

                if(it2 != bneg.end()) {
                    
                    a.erase(cur);
                    aneg.erase(-cur);

                    cur = abs(*it2);

                    besi = false;
                     kom = true;
                }
                else {
                    cout << "NO" << endl;
                    return;
                }
                
            }
        }
        else {
            auto it =  bneg.upper_bound(-cur);
            if(it != bneg.end()) {
                a.erase(cur);
                aneg.erase(-cur);
                cur = abs(*it);
            }
            else {
                cout << "NO" << endl;
                return;
            }
        }
    }
   }
   cout << "YES" << endl;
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
