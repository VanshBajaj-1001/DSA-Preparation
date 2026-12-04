#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int calculateMinimumHP(vector<vector<int>>& dungeon) {
        int m=dungeon.size();
        int n=dungeon[0].size();
        vector<vector<int>> dp(m,vector<int>(n,0));
        for(int i=m-1;i>=0;i--){
            for(int j=n-1;j>=0;j--){
                if(j==n-1&&i==m-1){
                    dp[i][j]=max(1,1-dungeon[i][j]);
                }
                else{
                    int right=INT_MAX;
                    int down=INT_MAX;
                    if(j+1<n){
                        right=dp[i][j+1];
                    }
                    if(i+1<m){
                        down=dp[i+1][j];
                    }
                    int nexthealth=min(down,right);
                    dp[i][j]=max(1,nexthealth-dungeon[i][j]);
                }
            }
        }
        return dp[0][0];
    }
};
int main(){
    Solution obj;
    int m,n;
    cin>>m>>n;
    vector<vector<int>> dungeon(m,vector<int>(n));
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>dungeon[i][j];
        }
    }
    cout<<obj.calculateMinimumHP(dungeon)<<endl;
    return 0;
}