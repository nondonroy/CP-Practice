#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
   ll n;
   cin >> n;
   char ch;
   cin >> ch;
   string s;
   cin >> s;

   ll i = 0, j = n - 1;
   ll cnt = 0;
   while(i <= j) {
    if(s[i] != s[j]) {
        if(s[i] != ch) cnt++;
        if(s[j] != ch) cnt++;
    }
    i++;
    j--;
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
