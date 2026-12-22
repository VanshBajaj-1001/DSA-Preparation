#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long> a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        long long ans=max(a[0],a[n-1])-1;
        for(int i=1;i<n-1;i++){
          ans=max(ans,a[i]-2);
        }
        cout<<ans<<endl;

    }
    return 0;
}