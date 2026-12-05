#include <bits/stdc++.h>
using namespace std;
class Solution {
  public:
  const int mod=1e9+7;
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
      dp[idx][target]=(pick+notpick)%mod;
      return dp[idx][target];
  }
    int countPartitions(vector<int>& arr, int diff) {
        // Code here
        int n=arr.size();
        int sum=0;
        for(int i:arr){
            sum+=i;
        }
        if(sum<diff||(sum+diff)%2!=0){
            return 0;
        }
        int target=(sum+diff)/2;
        vector<vector<int>> dp(n,vector<int>(target+1,-1));
        return solve(0,target,arr,dp);
    }
};
int main(){
    Solution obj;
    int n;
    cin>>n;
    int diff;
    cin>>diff;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<obj.countPartitions(arr,diff);
    return 0;
}