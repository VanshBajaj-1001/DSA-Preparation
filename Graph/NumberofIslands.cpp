#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
void bfs(int r,int c,vector<vector<int>>& vis,vector<vector<char>>& grid){
    int n=grid.size();
    int m=grid[0].size();
    queue<pair<int,int>> q;
    q.push({r,c});
  vis[r][c]=1;
  while(!q.empty()){
int row=q.front().first;
int col=q.front().second;
q.pop();
for(int dr=-1;dr<=1;dr++){
    for(int dc=-1;dc<=1;dc++){
        if(abs(dr)+abs(dc)!=1){
            continue;
        }
        int nr=row+dr;
        int nc=col+dc;
        if(nr>=0&&nr<n&&nc>=0&&nc<m&&grid[nr][nc]=='1'&&!vis[nr][nc]){
            q.push({nr,nc});
            vis[nr][nc]=1;
        }
    }
}
  }

}
    int numIslands(vector<vector<char>>& grid) {
      int n=grid.size();
      int m=grid[0].size();
      vector<vector<int>> vis(n,vector<int>(m,0));
      int cnt=0;
      for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(!vis[i][j]&&grid[i][j]=='1'){
                cnt++;
                bfs(i,j,vis,grid);
            }
        }
      }  
      return cnt;
    }
};
int main(){
    Solution obj;
    int n;
    cin>>n;
    int m;
    cin>>m;

    vector<vector<char>> grid(n,vector<char>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
cin>>grid[i][j];
        }
    }
    cout<<obj.numIslands(grid)<<endl;
    return 0;
}