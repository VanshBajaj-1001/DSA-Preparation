#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        queue<pair<int,int>> q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(i==0||j==0||i==n-1||j==m-1){
                    if(grid[i][j]==1){
                        q.push({i,j});
                        grid[i][j]=0;
                    }
                }
            }
        }
        int dr[]={1,0,-1,0};
        int dc[]={0,1,0,-1};
        while(!q.empty()){
            auto it=q.front();
             q.pop();
             int r=it.first;
             int c=it.second;
             for(int i=0;i<4;i++){
                int nr=r+dr[i];
                int nc=c+dc[i];
                if(nr>=0&&nc>=0&&nr<n&&nc<m&&grid[nr][nc]==1){
                    grid[nr][nc]=0;
                    q.push({nr,nc});
                }
             }
        }
        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
               if(grid[i][j]==1){
                ans++;
               }
            }
        }
        return ans;
    }
};