#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int change(int amount, vector<int>& coins) {
        int n=coins.size();
        vector<vector<unsigned long long>> dp(n+1,vector<unsigned long long>(amount+1,0));
        for(int i=0;i<=n;i++){
            dp[i][0]=1;
        }
        for(int i=1;i<=n;i++){
            for(int w=1;w<=amount;w++){
            //not take
            dp[i][w]=dp[i-1][w];
            //take
            if(coins[i-1]<=w){
                dp[i][w]+=dp[i][w-coins[i-1]];
            }
            }
        }
        return dp[n][amount];
    }
};
int main(){
    Solution obj;
    int n;
    cin>>n;
    vector<int> coins(n);
    for(int i=0;i<n;i++){
        cin>>coins[i];
    }
    int amount;
    cin>>amount;
    cout<<obj.change(amount,coins)<<endl;
    return 0;
}