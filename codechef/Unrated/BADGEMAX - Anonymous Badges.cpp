#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

#define ll long long
#define pb push_back

/*
* Problem: Anonymous Badges
* Platform: CodeChef
* URL: https://www.codechef.com/START269C/problems/BADGEMAX
* Time Limit: 1000 ms | Memory Limit: 256 MB
*/

void solve() {

    int n;
    cin >> n;

    vector<int> a(n);

    unordered_map<int, int>mp;
    
    for (int i = 0; i < n; i++) {
       cin >> a[i];
       mp[a[i]]++;
    }

    int cnt1 = 0;
    int cnt2 = 0;

    for (auto [a,b] : mp) {
        if (b >=2) {
            cnt1+=b;
        } else cnt2 += 1;
        
    }

    if (cnt2>=2) cout << cnt1+2 << endl;
    else cout << n << endl;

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
