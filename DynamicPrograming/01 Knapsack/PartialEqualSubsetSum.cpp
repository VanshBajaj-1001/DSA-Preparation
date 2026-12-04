#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
bool solve(int idx,int target,vector<int>& nums,vector<vector<int>>& dp){
    if(target==0){
        return true;
    }
    if(idx==nums.size()){
        return false;
    }
    if(dp[idx][target]!=-1){
        return dp[idx][target];
    }
    bool notpick=solve(idx+1,target,nums,dp);
    bool pick=false;
    if(nums[idx]<=target){
        pick=solve(idx+1,target-nums[idx],nums,dp);
    }
    return dp[idx][target]=(pick||notpick);

}
    bool canPartition(vector<int>& nums) {
        int n=nums.size();
        int sum=0;
        for(int i:nums){
            sum+=i;
        }
        if(sum%2!=0){
            return false;
        }
        int target=sum/2;
        vector<vector<int>> dp(n,vector<int>(target+1,-1));
        return solve(0,target,nums,dp);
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
    cout<<obj.canPartition(nums)<<endl;
    return 0;
}