#include <bits/stdc++.h>
using namespace std;
class Solution {
  public:
    int cutRod(vector<int> &price) {
        // code here
        int n=price.size();
        vector<vector<int>> dp(n+1,vector<int>(n+1,0));
        for(int i=1;i<=n;i++){//i is curr length
            for(int w=1;w<=n;w++){// w is length of rod available
                if(i>w){
                    dp[i][w]=dp[i-1][w];
                }
                else{
                    dp[i][w]=max(dp[i-1][w],price[i-1]+dp[i][w-i]);
                }
            }
        }
        return dp[n][n];
    }
};
