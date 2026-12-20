#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int numRollsToTarget(int n, int k, int target) {
        int mod=1e9+7;
        vector<vector<int>> dp(n+1,vector<int>(target+1,0));
        dp[0][0]=1;
        for(int i=1;i<=n;i++){
            for(int s=1;s<=target;s++){
                for(int face=1;face<=k;face++){
                      if(face<=s){
                        dp[i][s]=(dp[i][s]+dp[i-1][s-face])%mod;
                      }
                }
            }
        }
return dp[n][target];
    }
};
int main(){
    Solution obj;;
    int n;
    cin>>n;
    int k;
    cin>>k;
    int target;
    cin>>target;
    cout<<obj.numRollsToTarget(n,k,target);
    return 0;
}