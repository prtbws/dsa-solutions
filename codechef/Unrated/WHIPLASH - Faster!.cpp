#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

/*
* Problem: Faster!
* Platform: CodeChef
* URL: https://www.codechef.com/START269C/problems/WHIPLASH
* Time Limit: 1000 ms | Memory Limit: 256 MB
*/

void solve() {

    ll n, s;
    cin >> n >> s;

    vector<ll> a(n), d(n);
    for (int i = 0; i < n; i++) 
        cin >> d[i];
    for (int i = 0; i < n; i++) {
    
       cin >> a[i];
    }
    

    ll f = 0;

    for (int i=0; i<n; i++) {

        if (a[i]>d[i]) {
            f = max(f, (a[i]-d[i]+1)/2);
        }
        if (f>d[i]) {
            cout << -1 << endl;
            return;
        }
    }

    cout << s+4*f << endl;

    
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
