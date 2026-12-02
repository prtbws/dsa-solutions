//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve() {


    int n, x, y;
    cin >> n >> x >> y;
    x--;
     y--;

    vector<ll>a(n), b(n);

    

    //int n;
    //cin >> n;

    //vector<int> a(n);
    for (int i = 0; i < n; i++) {
       cin >> a[i];
    }

    for (int i=0; i<n; i++) cin >> b[i];

    ll sum = 0;
    for (int i = 0; i<n; i++) {

        if (i != x && i!=y && b[i] > min(b[x], b[y]) && b[i] < max(b[x], b[y])) {
            sum += a[i];
        }
    }

    cout << 1LL* a[x] * a[y] + 1LL*(a[x]+a[y])*sum << endl;


}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    //freopen("bcount.in", "r", stdin);
    //freopen("bcount.out", "w", stdout);

    int t = 1;
    cin >> t;
    while (t--)
        solve();

    return 0;
}