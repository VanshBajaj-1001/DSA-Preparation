#include <bits/stdc++.h>
using namespace std;
class Solution {
  public:
  bool solve(int idx,int target,vector<int>& arr,vector<vector<int>>& dp){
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
    int minDifference(vector<int>& arr) {
        // code here
        int n=arr.size();
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=arr[i];
        }
        int target=sum/2;
        vector<vector<int>> dp(n,vector<int>(target+1,-1));
        int ans=INT_MAX;
        for(int s=0;s<=target;s++){
            if(solve(0,s,arr,dp)){
                ans=min(ans,sum-2*s);
            }
        }
        return ans;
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
    cout<<obj.minDifference(arr);
    return 0;

}