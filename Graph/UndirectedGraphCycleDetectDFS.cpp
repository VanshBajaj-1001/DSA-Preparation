#include <bits/stdc++.h>
using namespace std;

#include <bits/stdc++.h>
using namespace std;

bool dfs(int src, vector<vector<int>>& adj, vector<int>& vis) {
    stack<pair<int,int>> st;

    st.push({src, -1});
    vis[src] = 1;

    while(!st.empty()) {
        int node = st.top().first;
        int parent = st.top().second;
        st.pop();

        for(auto it : adj[node]) {
            if(!vis[it]) {
                vis[it] = 1;
                st.push({it, node});
            }
            else if(it != parent) {
                return true;
            }
        }
    }
    return false;
}
int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);

    for(int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> vis(n + 1, 0);

    for(int i = 1; i <= n; i++) {
        if(!vis[i]) {
            if(dfs(i, adj, vis)) {
                cout << "YES";
                return 0;
            }
        }
    }
    cout << "NO";
    return 0;}
