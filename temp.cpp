#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

const ll MOD = 998244353;

ll dp[20][2][1024][2];
bool vis[20][2][1024][2];

ll pw[20];

pair<ll,ll> func(ll idx, ll tight, ll mask, ll started,
                 ll k, string &s, ll n) {

    if(idx == n) {
        if(__builtin_popcount(mask) <= k)
            return {1, 0};

        return {0, 0};
    }

    if(vis[idx][tight][mask][started])
        return dp[idx][tight][mask][started];

    vis[idx][tight][mask][started] = 1;

    ll limit = tight ? s[idx] - '0' : 9;

    ll cnt = 0, sum = 0;

    for(ll d = 0; d <= limit; d++) {

        ll ntight = tight && (d == limit);

        ll nstarted = started || (d != 0);

        ll nmask = mask;

        if(nstarted)
            nmask |= (1 << d);

        auto [c, sm] = func(
            idx + 1,
            ntight,
            nmask,
            nstarted,
            k, s, n
        );

        cnt = (cnt + c) % MOD;

        ll contribution = (d * pw[n - idx - 1]) % MOD;
        contribution = (contribution * c) % MOD;

        sum = (sum + sm + contribution) % MOD;
    }

    return dp[idx][tight][mask][started] = {cnt, sum};
}

ll solve(ll x, ll k) {

    if(x < 0) return 0;

    string s = to_string(x);
    ll n = s.size();

    memset(vis, 0, sizeof(vis));

    pw[0] = 1;

    for(ll i = 1; i <= n; i++)
        pw[i] = (pw[i-1] * 10) % MOD;

    return func(0, 1, 0, 0, k, s, n).second;
}
