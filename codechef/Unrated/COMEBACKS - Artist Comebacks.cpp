#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

/*
* Problem: Artist Comebacks
* Platform: CodeChef
* URL: https://www.codechef.com/START269C/problems/COMEBACKS
* Time Limit: 1000 ms | Memory Limit: 256 MB
*/

void solve() {

    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
       cin >> a[i];

       
    }

    int cnt = 0;

    for (int i=1; i<n; i++) {
        if (a[i] != a[i-1]) {
            for (int j = 0; j<i; j++) {
    
                if (a[i]== a[j]) {
                    cnt++;
                    break;
                }
            }
        }
    }


    cout << cnt << endl;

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
