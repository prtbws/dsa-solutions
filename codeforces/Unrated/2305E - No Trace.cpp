#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

/*
* Problem: E. No Trace
* Platform: Codeforces
* URL: https://codeforces.com/contest/2305/problem/E
* Time Limit: 2000 ms | Memory Limit: 256 MB
*/

void solve() {
    int n;
    cin >> n;
    map<pair<int,ll>,ll>cnt;
    int s=1;
    ll v=0, ans=0;
    cnt[{s,v}]=1;
    for (int i=0; i<n; i++) {
        char op;
        cin >> op;
        if (op=='S') {
            s = -s;
            v = -v;
        } else {
            ll x;
            cin >> x;
            v += x;
        }
        ans += cnt[{s,v}];
        cnt[{s,v}]++;
    }
    cout << ans << '\n';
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
