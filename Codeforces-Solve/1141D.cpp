#include<bits/stdc++.h>
using namespace std;

#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    ll n;
    cin >> n;

    string a, b;
    cin >> a;
    cin >> b;

    vector<set<ll>> setA(28), setB(28);
    
    for(ll i = 0; i < n; i++) {
        if(a[i] == '?') setA[27].insert(i + 1);
        else setA[a[i] - 'a'].insert(i + 1);
        if(b[i] == '?') setB[27].insert(i + 1);
        else setB[b[i] - 'a'].insert(i + 1);
    }

    vector<pair<ll, ll>> ans;

    for(ll i = 0; i < 27; i++) {
        while(!setA[i].empty() && !setB[i].empty()) {
            auto it = setA[i].begin();
            auto it2 = setB[i].begin();

            ans.pb({*it, *it2});
            setA[i].erase(it);
            setB[i].erase(it2);
        }

        while(!setA[i].empty() && !setB[27].empty()) {
            auto it = setA[i].begin();
            auto it2 = setB[27].begin();

            ans.pb({*it, *it2});
            setA[i].erase(it);
            setB[27].erase(it2);
        }
        while(!setA[27].empty() && !setB[i].empty()) {
            auto it = setA[27].begin();
            auto it2 = setB[i].begin();

            ans.pb({*it, *it2});
            setA[27].erase(it);
            setB[i].erase(it2);
        }  
    }

    while(!setA[27].empty() && !setB[27].empty()) {
        auto it = setA[27].begin();
        auto it2 = setB[27].begin();

        ans.pb({*it, *it2});
        setA[27].erase(it);
        setB[27].erase(it2);
    } 

    cout << ans.size() << endl;
    for(auto x : ans) {
        cout << x.first << " " << x.second << endl;
    }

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
