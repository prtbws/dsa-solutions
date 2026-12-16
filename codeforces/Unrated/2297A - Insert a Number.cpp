#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

/*
* Problem: A. Insert a Number
* Platform: Codeforces
* URL: https://codeforces.com/problemset/problem/2297/A
* Time Limit: 1000 ms | Memory Limit: 256 MB
*/

void solve() {

    int n;
    ll x;
    cin >> n >> x;

    vector<ll> a(n);
    
    for (int i = 0; i < n; i++) {
       cin >> a[i];
    }

    ll mx =-1;
    ll l = x;
    ll r = 0;

    ll ans = -1;

    for (int i=0; i<n; i++) {

        mx = max(mx, a[i]);
        ll mxx = max(mx, x);

        l+= mxx;

        r += mx;

        ans = max(ans, max(l, r+mxx));
        cout << ans << " ";
    }

    cout << endl;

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
