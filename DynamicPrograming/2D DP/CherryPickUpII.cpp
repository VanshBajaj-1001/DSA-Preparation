#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
int m,n;
vector<vector<vector<int>>> dp;
const int neg=-1e8;
int solve(int r,int c1,int c2,vector<vector<int>> &grid){
    if(c1<0||c2<0||c1>=n||c2>=n){
        return neg;
    }
    if(r==m-1){
        if(c1==c2){
            return grid[r][c1];
        }
        return grid[r][c1]+grid[r][c2];
    }
    if(dp[r][c1][c2]!=-1){
        return dp[r][c1][c2];
    }
    int cherry=grid[r][c1];
    if(c1!=c2){
        cherry+=grid[r][c2];
    }
    int maxi=-1e8;
    for(int d1=-1;d1<=1;d1++){
        for(int d2=-1;d2<=1;d2++){
            int n1=c1+d1;
            int n2=c2+d2;
            maxi=max(maxi,solve(r+1,n1,n2,grid));
        }
    }
    dp[r][c1][c2]=cherry+maxi;
    return  dp[r][c1][c2];
}
    int cherryPickup(vector<vector<int>>& grid) {
    m=grid.size();
    n=grid[0].size();
    dp.assign(m,vector<vector<int>>(n,vector<int>(n,-1)));
    return solve(0,0,n-1,grid);
    }
};
int main(){
    Solution obj;
    int m,n;
    cin>>m>>n;
    vector<vector<int>> grid(m,vector<int>(n));
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        cin>>grid[i][j];
    }
}
cout<<obj.cherryPickup(grid)<<endl;
return 0;
}