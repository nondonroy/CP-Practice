#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define endl '\n'
#define pb push_back

void solve() {
    ll d;
    cin >> d;

    double x = (d * d) - (4 * d);
    if(x < 0) {
        cout << "N" << endl;
        return;
    }

    double a = (d - sqrt(x)) / 2;
    double b = d - a;
    cout << "Y ";
    cout << fixed << setprecision(9) << a << " ";
    cout << fixed << setprecision(9) << b << endl;
} 

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t = 1;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
