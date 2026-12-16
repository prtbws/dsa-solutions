#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

/*
* Problem: D1. Add and Protect (easy version)
* Platform: Codeforces
* URL: https://codeforces.com/contest/2297/problem/D1
* Time Limit: 2000 ms | Memory Limit: 256 MB
*/

void solve() {

    int n;
    ll m;
    cin >> n >> m;

    ll sum = 0;

    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
       cin >> a[i];
       sum += a[i];
    }

    ll g = gcd(n-1, m);

    ll mx = 1LL*(m-1)*n;

    cout << mx-((((mx % g) + g) % g) - (((sum % g) + g) % g) + g) % g << endl;


    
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
