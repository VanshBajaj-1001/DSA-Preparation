#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<int> vis(n,-1);
        for(int i=0;i<n;i++){
            if(vis[i]==-1){
                queue<int> q;
                q.push(i);
                vis[i]=0;
                while(!q.empty()){
                    int node=q.front();
                    q.pop();
                    for(int neighbour:graph[node]){
                        if(vis[neighbour]==-1){
                            vis[neighbour]=1-vis[node];
                            q.push(neighbour);
                        }
                        else if(vis[neighbour]==vis[node]){
                            return false;

                        }
                    }
                }
            }
        }
        return true;
    }
};