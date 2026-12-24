#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

/*
* Problem: D. Separate Lily Pads
* Platform: Codeforces
* URL: https://codeforces.com/contest/2305/problem/D
* Time Limit: 2000 ms | Memory Limit: 256 MB
*/

void solve() {

    int n;
    cin >> n;

    map<ll, ll>cnt;
    for (int i = 0; i<n; i++) {
        ll x;
        cin >> x;
        cnt[x]++;
    }

    ll moves = 0;

    while(!cnt.empty()) {

        ll x = cnt.begin()->first;
        ll c = cnt.begin()->second;
        cnt.erase(cnt.begin());

        if (c<=1) continue;
        ll extra = c-1;
        if (x==(x & -x) && x>=(1LL<<31)) {
            moves += c*(c-1)/2;
        } else {
            moves += extra;
            ll nxt = x+(x&-x);
            cnt[nxt] += extra;
        }
    }
    cout << moves << '\n';
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;

    while (t--)
        solve();

    return 0;
}


/*
* Hey, I am using zed-cph!
* https://github.com/prtbws/zed-cph
*/
