#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

/*
* Problem: Final Wishlist
* Platform: CodeChef
* URL: https://www.codechef.com/START269C/problems/FIGHTLIST
* Time Limit: 1000 ms | Memory Limit: 256 MB
*/

void solve() {

    int n;
    cin >> n;

    vector<int> p(n), b(n);
    int pos = -1;
    for (int i = 0; i < n; i++) {
       cin >> p[i];
       if (p[i]==n) pos = i;
    }
    for (int i = 0; i < n; i++) {
       cin >> b[i];
    }

    int ans = 0;

    auto process = [&](vector<pair<int, int>>v) {
        int m = v.size();
        for (int i=0; i<m; i++) {
            if (v[i].second == 1) {
                ans++;
                continue;
            }
            int mx = 0;
            int j = i;
            while(j<m && v[j].second == 0) {
                mx = max(mx, v[j].first);
                j++;
            }

            bool check = false;

            if (i>0 && v[i-1].second == 1 &&
                v[i-1].first >mx) {
                check = true;
            }
            if (j < m && v[j].second == 1 &&
                v[j].first > mx) {
                check = true;
            }
            if (!check) ans++;

            i = j-1;
        }
    };

    vector<pair<int,int>> left, right;
    for (int i=pos-1; i >=0; i--) {
        left.push_back({p[i], b[i]});
    }
    for (int i = pos+1; i<n; i++) {
        right.push_back({p[i],b[i]});
    }

    process(left);
    process(right);

    cout << ans << endl;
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
