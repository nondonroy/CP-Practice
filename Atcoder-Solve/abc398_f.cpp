#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

vector<int> KMP(string &s) {
  int n = (int)s.length();
  vector<int> pi(n);
  for (int i = 1; i < n; i++) {
    int j = pi[i - 1];
    while (j > 0 && s[i] != s[j])
      j = pi[j - 1];
    if (s[i] == s[j])
      j++;
    pi[i] = j;
  }
  return pi;
}

void solve() {
    string s;
    cin >> s;
    ll n = s.length();

    string t = s;
    reverse(t.begin(), t.end());

    t = t + '#' + s;

    vector<int> pi = KMP(t);

    ll mx = pi.back();

    cout << s;
    for(ll i = n - mx - 1; i >= 0; i--) {
         cout << s[i];
    }cout << endl;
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
