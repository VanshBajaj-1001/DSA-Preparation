#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        long long ans=1;
        bool possible=true;
        for(int i=s.size()-1;i>=0;i--){
            if(s[i]=='S'){
                ans=2*ans+1;
            }
            else{
                if(ans==1){
                    possible=false;
                    break;
                }
                ans++;
            }
        }
        if(possible){
            cout<<ans<<endl;
        }
        else{
            cout<<-1<<endl;
        }
    }
    return 0;
}