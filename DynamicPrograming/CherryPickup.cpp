#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
int n;
vector<vector<vector<int>>> dp;
const int Neg=-1e8;
int solve(int r1,int c1,int r2,vector<vector<int>>& grid){
    int c2=r1+c1-r2;
    if(r1>=n||r2>=n||c1>=n||c2>=n){
        return Neg;
    }
    if(grid[r1][c1]==-1||grid[r2][c2]==-1){
        return Neg;
    }
    if(r1==n-1&&c1==n-1){
        return grid[r1][c1];
    }
    if(dp[r1][c1][r2]!=-1){
        return dp[r1][c1][r2];
    }
    int cherry=grid[r1][c1];
    if(r1!=r2|| c1!=c2){
        cherry+=grid[r2][c2];
    }
    int a=solve(r1+1,c1,r2+1,grid);
    int b=solve(r1+1,c1,r2,grid);
    int c=solve(r1,c1+1,r2+1,grid);
    int d=solve(r1,c1+1,r2,grid);
    int best=max({a,b,c,d});
    if(best==Neg){
        return dp[r1][c1][r2]=Neg;
    }
    dp[r1][c1][r2]=cherry+best;
    return dp[r1][c1][r2];
}
    int cherryPickup(vector<vector<int>>& grid) {
        n=grid.size();
        dp.assign(n,vector<vector<int>>(n,vector<int>(n,-1)));
        return max(0,solve(0,0,0,grid));
    }
};
int main(){
    Solution obj;
    int n;
    cin>>n;
    vector<vector<int>> grid(n,vector<int>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>grid[i][j];
        }
    }
    cout<<obj.cherryPickup(grid)<<endl;
    return 0;
}