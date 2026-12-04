#include <bits/stdc++.h>
using namespace std;
class Solution {
  public:
  bool solve(int idx,int target,vector<int>& arr,vector<vector<int>> &dp){
      if(target==0){
          return true;
      }
      if(idx==arr.size()){
          return false;
      }
      if(dp[idx][target]!=-1){
          return dp[idx][target];
      }
      bool notpick=solve(idx+1,target,arr,dp);
      bool pick=false;
      if(arr[idx]<=target){
          pick=solve(idx+1,target-arr[idx],arr,dp);
      }
      dp[idx][target]=(pick||notpick);
      return dp[idx][target];
  }
    bool isSubsetSum(vector<int>& arr, int sum) {
        // code here
        int n=arr.size();
        vector<vector<int>> dp(n,vector<int>(sum+1,-1));
        return solve(0,sum,arr,dp);
        
    }
};
int main(){
    Solution obj;
    int n;
    cin>>n;
    int sum;
    cin>>sum;
    vector<int> arrr(n);
    for(int i=0;i<n;i++){
        cin>>arrr[i];
    }
    cout<<obj.isSubsetSum(arrr,sum)<<endl;
    return 0;
}