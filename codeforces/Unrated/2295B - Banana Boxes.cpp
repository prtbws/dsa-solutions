// Problem: B. Banana Boxes
// Platform: Codeforces
// URL: https://codeforces.com/contest/2295/problem/B
// Time Limit: 2000 ms | Memory Limit: 256 MB

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
     while(t--) {

         int n;
         cin >> n;

         vector<int>p(n);
         map<int, int>mp;
         int ini = 0;
         long long ans = 0;
         for (int i=0; i<n; i++) {
                cin >> p[i];

                mp[p[i]] = i;
                
                
         }

         for (int i = n; i>=1; i--) {
             ans += abs(mp[i]-ini);
             ini = mp[i];
         }
         

         cout << ans << endl;
     }

    return 0;
}
