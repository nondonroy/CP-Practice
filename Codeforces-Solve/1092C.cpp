#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
   ll n;
   cin >> n;

   ll m = 2 * n - 2;
   vector<string> v(m);


   string a, b;
   bool f = false, f2 = false;
   map<string, ll> cnt;

   for(ll i = 0; i < m; i++) {
    cin >> v[i];
    if(v[i].length() == n - 1 && !f) {
        a = v[i];
        f = true;
    }
    else if(v[i].length() == n - 1 && f && !f2) {
        b = v[i];
        f2 = true;
    }
    cnt[v[i]]++;
    // cout << v[i] <<  " " << cnt[v[i]] << endl;
   }

    if(n == 2) {
    cout << "SP" << endl;
    return;
   }

   // cout << cnt["a"] << endl;
   // sort(v.begin(), v.end());
   // for(auto x : v) {
   //  cout << x << endl;
   // }
   string x, y;
   if(a[0] == b[1] && a[n - 3] == b[n - 2]) {
      // cout <<"here" << endl;
    x = b;
    x.pb(a[n -2]);

    string ans;
    vector<bool> vis(n);
  
    ll paisi = true;

    for(auto s: v) {
        bool flag = true;
        ll tempz = s.length();


            bool sf = true, pf = true;
            // cout << s << " sx " << x <<  endl;
            for(ll i = 0; i < s.length(); i++) {
                if(s[i] != x[i]) pf = false;
            }

            for(ll i = n - 1, j = tempz - 1; i>= n - s.length(); i--, j--) {
                if(s[j] != x[i]) sf = false;
            }
            if(sf && pf) {
                if(!vis[tempz]) {
                    ans.pb('S');
                    vis[tempz] = 1;
                }
                else ans.pb('P');
            }
            else if(sf) ans.pb('S');
            else if(pf) ans.pb('P');
            
            else flag = false;
        
        if(!flag) {
            // cout << x << " " << s << endl;
            paisi = false;
            break;
        }
    }
    if(paisi) {
        cout << ans << endl;
        return;
    }

   }
   if(b[0] == a[1] && b[n - 3] == a[n - 2]){
      // cout <<"here" << endl;


    y = a;
    y.pb(b[n -2]);
    // cout << y << endl;
    string ans;
    vector<bool> vis(n);
  
    ll paisi = true;

    for(auto s: v) {
        bool flag = true;
        ll tempz = s.length();


            bool sf = true, pf = true;
            // cout << s << " sx " << x <<  endl;
            for(ll i = 0; i < s.length(); i++) {
                if(s[i] != y[i]) pf = false;
            }

            for(ll i = n - 1, j = tempz - 1; i>= n - s.length(); i--, j--) {
                if(s[j] != y[i]) sf = false;
            }
            if(sf && pf) {
                if(!vis[tempz]) {
                    ans.pb('S');
                    vis[tempz] = 1;
                }
                else ans.pb('P');
            }
            else if(sf) ans.pb('S');
            else if(pf) ans.pb('P');
            
            else flag = false;
        
        if(!flag) {
            cout << x << " " << s << endl;
            paisi = false;
            break;
        }
    }
    if(paisi) {
        cout << ans << endl;
        // return;
    }
   }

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
