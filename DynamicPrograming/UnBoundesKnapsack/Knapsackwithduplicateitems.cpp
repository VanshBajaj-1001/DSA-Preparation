#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int knapSack(vector<int>& val, vector<int>& wt, int capacity) {
        // code here
        int n=val.size();
        vector<vector<int>> dp(n+1,vector<int>(capacity+1,0));
        for(int i=1;i<=n;i++){
            for(int w=0;w<=capacity;w++){
                if(wt[i-1]>w){
                    dp[i][w]=dp[i-1][w];
                }
                else{
                    dp[i][w]=max(dp[i-1][w],val[i-1]+dp[i][w-wt[i-1]]);
                }
            }
        }
        return dp[n][capacity];
    }
};
int main(){
    Solution obj;
    int n;
    cin>>n;
    vector<int> val(n);
vector<int> wt(n);
int capacity;
cout<<"Enter weight of elements"<<endl;
for(int i=0;i<n;i++){
    cin>>wt[i];
}
for(int  i=0;i<n;i++){
    cin>>val[i];
}
cout<<"Enter max capacity"<<endl;
cin>>capacity;
cout<<obj.knapSack(val,wt,capacity);
return 0;
}