#include <bits/stdc++.h>
using namespace std;
class Solution {
  public:
  void dfs(int r,int c,vector<vector<char>>& grid,vector<vector<int>>& vis,vector<pair<int,int>>& shape,int br,int bc){
      int n=grid.size();
      int m=grid[0].size();
      vis[r][c]=1;
      shape.push_back({r-br,c-bc});
      int dr[]={-1,0,1,0};
      int dc[]={0,1,0,-1};
      for(int i=0;i<4;i++){
          int nr=r+dr[i];
          int nc=c+dc[i];
          if(nr>=0&&nc>=0&&nc<m&&nr<n&&!vis[nr][nc]&&grid[nr][nc]=='L'){
              dfs(nr,nc,grid,vis,shape,br,bc);
          }
      }
  }
    int distinctIslands(vector<vector<char>>& grid) {
        // code here
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>> vis(n,vector<int>(m,0));
        set<vector<pair<int,int>>> st;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]=='L'&&!vis[i][j]){
                    vector<pair<int,int>> shape;
                    dfs(i,j,grid,vis,shape,i,j);
                    st.insert(shape);
                }
            }
        }
        return st.size();
    }
};
int main(){
    Solution obj;
    int n,m;
    cin>>n>>m;
    vector<vector<char>> grid(n,vector<char>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>grid[i][j];
        }
    }
    cout<<obj.distinctIslands(grid)<<endl;
    return 0;
}