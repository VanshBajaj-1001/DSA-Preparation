#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        long long ans=0;
        int cnt=0;
        for(int i=0;i<n;i++){
            if(i>0){
                bool sameaxis=((s[i]=='L'||s[i]=='R')==(s[i-1]=='L'||s[i-1]=='R'));
                bool opposite=(s[i]=='L'&&s[i-1]=='R')||(s[i]=='R'&&s[i-1]=='L')||(s[i]=='U'&&s[i-1]=='D')||(s[i]=='D'&&s[i-1]=='U');
                if(sameaxis&&opposite){
                    ans+=cnt;

                }
                if(sameaxis){
                    cnt++;
                }
                else{
                    cnt=1;

                }
            }
            else{
                cnt=1;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}