//o(n2) approach
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<int> dp(n,1);
        int ans=1;
        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++){
                if(nums[i]>nums[j]){
                    dp[i]=max(dp[i],dp[j]+1);
                }
            }
            ans=max(ans,dp[i]);
        }
        return ans;
    }
};
int main(){
    Solution obj;
    int  n;
    cin>>n;
    vector<int> nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
        }
        cout<<obj.lengthOfLIS(nums);
        return 0;
}
//nlogn approach
/*

class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {

        vector<int> temp;

        for(int i = 0; i < nums.size(); i++) {

            if(temp.empty() || nums[i] > temp.back()) {
                temp.push_back(nums[i]);
            }
            else {
                int ind = lower_bound(temp.begin(), temp.end(), nums[i]) - temp.begin();

                temp[ind] = nums[i];
            }
        }

        return temp.size();
    }
};

*/