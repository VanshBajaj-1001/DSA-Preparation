#include <bits/stdc++.h>
using namespace std;
class Solution {
  public:
    int maximizeCuts(int n, int x, int y, int z) {
        // code here
        vector<int> dp(n+1,-1);
        dp[0]=0;
        for(int i=1;i<=n;i++){
            if(i>=x&&dp[i-x]!=-1){
                dp[i]=max(dp[i],1+dp[i-x]);
            }
            if(i>=y &&dp[i-y]!=-1){
                dp[i]=max(dp[i],1+dp[i-y]);
            }
             if(i>=z &&dp[i-z]!=-1){
                dp[i]=max(dp[i],1+dp[i-z]);
            }
            
        }
        return max(0,dp[n]);
    }
};
int main(){
    Solution obj;
    int n;
    cin>>n;
    int x,y,z;
    cin>>x>>y>>z;
    cout<<obj.maximizeCuts(n,x,y,z)<<endl;
    return  0;
    
}