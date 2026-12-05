#include <bits/stdc++.h>
using namespace std;
class Solution {
  public:
  int solve(int idx,int target,vector<int>& arr,vector<vector<int>>& dp){
      if(idx==arr.size()){
          return target==0;
      }
      if(dp[idx][target]!=-1){
          return dp[idx][target];
      }
      int notpick=solve(idx+1,target,arr,dp);
      int pick=0;
      if(arr[idx]<=target){
          pick=solve(idx+1,target-arr[idx],arr,dp);
      }
      dp[idx][target]=pick+notpick;
      return dp[idx][target];
  }
    int perfectSum(vector<int>& arr, int target) {
        // code here
        int n=arr.size();
        vector<vector<int>> dp(n,vector<int>(target+1,-1));
        return solve(0,target,arr,dp);
        
    }
};
int main(){
    Solution obj;
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int target;
    cin>>target;
cout<<obj.perfectSum(arr,target)<<endl;
return 0;
}