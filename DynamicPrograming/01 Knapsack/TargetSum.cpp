#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
int solve(int idx,int target,vector<int>& nums,vector<vector<int>>& dp){
    if(idx==nums.size()){
        return target==0;
    }
    if(dp[idx][target]!=-1){
        return dp[idx][target];
    }
    int notpick=solve(idx+1,target,nums,dp);
    int pick=0;
    if(nums[idx]<=target){
        pick=solve(idx+1,target-nums[idx],nums,dp);

    }
    dp[idx][target]=pick+notpick;
    return dp[idx][target];
}
    int findTargetSumWays(vector<int>& nums, int target) {
        int n=nums.size();
        int sum=0;
        for(int i:nums){
            sum+=i;
        }
        if(abs(target)>sum|| (sum+target)%2!=0){
            return 0;
        }
        int required=(sum+target)/2;
        vector<vector<int>> dp(n,vector<int>(required+1,-1));
        return  solve(0,required,nums,dp);
    }
};
int main(){
    Solution obj;
    int n;
    cin>>n;
    vector<int> nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    int target;
    cin>>target;
    cout<<obj.findTargetSumWays(nums,target);
    return 0;
}