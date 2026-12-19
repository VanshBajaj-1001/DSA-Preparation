//min no of coins
#include <bits/stdc++.h>
using namespace std;
class Solution {
  public:
    int minCoins(vector<int> &coins, int sum) {
        // code here
        vector<int> dp(sum+1,sum+1);
        dp[0]=0;
        for(int i=1;i<=sum;i++){//i is total sum
            for(int coin:coins){
                if(i>=coin){
                    dp[i]=min(dp[i],1+dp[i-coin]);
                }
            }
        }
        if(dp[sum]==sum+1){
            return -1;
        }
        return dp[sum];
        
    }
};
int main(){
    Solution obj;
    int n;
    cin>>n;
    vector<int> coins(n);
    int sum;
    for(int i=0;i<n;i++){
        cin>>coins[i];    }
    cin>>sum;
cout<<obj.minCoins(coins,sum)<<endl;
return 0;
}