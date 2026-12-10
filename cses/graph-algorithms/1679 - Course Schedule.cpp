// Problem: Course Schedule
// Platform: CSES
// URL: https://cses.fi/problemset/task/1679
// Time Limit: 1000 ms | Memory Limit: 512 MB

#include <bits/stdc++.h>
#include <vector>
using namespace std;

bool dfs(int i, vector<int>&vis, vector<vector<int>>&adj, stack<int>&st) {

    vis[i] = 1;

    for (auto x : adj[i]) {

        if (vis[x] == 0) {
            if (!dfs(x, vis, adj, st)) return false;
            
        } else if (vis[x] == 1) return false;
        
    }

    vis[i] = 2;
    st.push(i);
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<int>>adj(n);

    for (int i=0; i<m; i++) {

        int a, b;
        cin >> a >> b;
        a--;
        b--;
        adj[a].push_back(b);
    }

    vector<int>vis(n, 0);

    stack<int>st;

    for (int i = 0; i<n; i++) {

        if (vis[i] == 0) {
            if (!dfs(i, vis, adj, st)) {
                cout << "IMPOSSIBLE\n";
                return 0;
            }
        }
    }

    for (int i = 0; i<n; i++) {
        cout << st.top()+1 << endl;
        st.pop();
    }

    return 0;
}