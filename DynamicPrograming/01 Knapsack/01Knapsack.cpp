#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
  int solve(int idx,int W,vector<int>& val,vector<int>& wt,vector<vector<int>>& dp){
      if(idx==val.size()||W==0){
          return 0;
      }
      if(dp[idx][W]!=-1){
          return dp[idx][W];
      }
      int notpick=solve(idx+1,W,val,wt,dp);
      int pick=0;
      if(wt[idx]<=W){
         pick=val[idx]+solve(idx+1,W-wt[idx],val,wt,dp);
      }
      dp[idx][W]=max(pick,notpick);
      return dp[idx][W];
  }
    int knapsack(int W, vector<int> &val, vector<int> &wt) {
        // code here
        int n=val.size();
        vector<vector<int>> dp(n,vector<int>(W+1,-1));
        return solve(0,W,val,wt,dp);
    }
};
int main(){
    Solution obj;
    int n;
    cin>>n;
    vector<int> val(n);
    vector<int> wt(n);
    int W;
    cout<<"Enter the maximum capacity or the capacity of Knapsack"<<endl;
    cin>>W;
    cout<<"Enter weights of items"<<endl;
    for(int i=0;i<n;i++){
        cin>>wt[i];
    }
    cout<<"Enter Value of items"<<endl;
    for(int i=0;i<n;i++){
        cin>>val[i];
    }
    cout<<"Maximum Value "<<obj.knapsack(W,val,wt);
    return 0;
}