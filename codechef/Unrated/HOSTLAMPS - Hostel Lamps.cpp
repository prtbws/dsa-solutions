#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    
    int t;
    cin >> t;
    
    while(t--) {
        
        int n;
        cin >> n;
        
        
        vector<bool>lamp(n, false);
        
        for (int k = 1; k<=n; k++) {
            
            
            for (int j = k; j<=n; j+=k) {
                lamp[j-1] = !lamp[j-1];
            }
            
            if (k<n && lamp[k-1]) {
                lamp[k] = !lamp[k];
            }
        }
        
        int ans = 0;
        for (int i=0; i<n; i++) {
            
            if (lamp[i]) ans ++;
        }
            cout << ans << endl;    
        }
}
