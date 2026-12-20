#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        vector<bool> travel(366,false);
        for(int i:days){
            travel[i]=true;
        }
        vector<int> dp(366,0);
        for(int i=1;i<=365;i++){
            if(!travel[i]){
             dp[i]=dp[i-1];
            }
            else{
                int oneday=dp[i-1]+costs[0];
                int sevenday=costs[1]+dp[max(0,i-7)];
                int thirtyday=costs[2]+dp[max(0,i-30)];
                dp[i]=min({oneday,sevenday,thirtyday});
            }
        }
return dp[365];
    }
};
int main(){
    Solution obj;
    int n;
    cin>>n;
    vector<int> days(n);
    vector<int> costs(3);
    for(int i=0;i<n;i++){
        cin>>days[i];
    }
    for(int i=0;i<3;i++){
        cin>>costs[i];
    }
    cout<<obj.mincostTickets(days,costs);
    return 0;
    
}