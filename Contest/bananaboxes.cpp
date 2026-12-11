#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n+1);
for(int i=1;i<=n;i++){
    int  x;
    cin>>x;
    a[x]=i;
}
long  long ans=0;
int curr=1;
for(int i=n;i>=1;i--){
    ans+=abs(curr-a[i]);
    curr=a[i];
}
cout<<ans<<endl;
    }
    return 0;
}