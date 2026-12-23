#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
void dfs(int node,vector<vector<int>>& adjls,vector<int>& vis){
    vis[node]=1;
   for(int i=0;i<adjls.size();i++){
    if(!vis[i]&&adjls[node][i]==1){
        dfs(i,adjls,vis);
    }
   }
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        int cnt=0;
        int n=isConnected.size();
        vector<int> vis(n,0);
        for(int i=0;i<n;i++){
            
                if(!vis[i]){
                    cnt++;
                    dfs(i,isConnected,vis);
                }
            
        }
        return cnt;
    }
};
int main(){
    Solution obj;
    int n;
    cin>>n;
    vector<vector<int>> isconnected(n,vector<int> (n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>isconnected[i][j];
        }
    }
    cout<<obj.findCircleNum(isconnected);
    return  0;
}