#include <bits/stdc++.h>
using namespace std;
class Solution {
  public:
  bool bfs(int src,vector<vector<int>>& adj,vector<int>& vis){
      queue<pair<int,int>> q;
      q.push({src,-1});
      vis[src]=1;
      while(!q.empty()){
          int node=q.front().first;
          int parent=q.front().second;
          q.pop();
          for(auto it:adj[node]){
              if(!vis[it]){
                  vis[it]=1;
                  q.push({it,node});
              }
              else if(parent!=it){return true;}
          }
      }
      return  false;
  }
    bool isCycle(vector<vector<int>>& adj) {
        // Code here
        vector<int> vis(adj.size(),0);
        for(int i=0;i<adj.size();i++){
            if(!vis[i]){
                if(bfs(i,adj,vis)){
                    return true;
                }
            }
        }
        return false;
    }
};
int main(){
    Solution obj;
    int n;
    cin>>n;
    int m;
cin>>m;
vector<vector<int>> adj(n,vector<int>(m));
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        cin>>adj[i][j];
    }
}
if(obj.isCycle(adj)){
    cout<<"TRUE"<<endl;
}
else{
    cout<<"FALSE"<<endl;
}
return 0;
}