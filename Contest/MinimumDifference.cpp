#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,s;
        cin>>n>>s;
        long long low=n*(n-1)/2;
        if(s<n*(n+1)/2){
            cout<<-1<<endl;
            continue;
        }
        long long q=low+(s-low)%n;
        long long r=n-1;
        while(n*(2*r-n+1)/2<q){
            r++;

        }
        long long extra=q-low;
        long long capacity=r-n+1;
        long long m=(s-q)/n;
        vector<long long> ans(n);
        for(int i=0;i<n;i++){
            ans[i]=i;
        }
        for(int i=n-1;i>=0;i--){
            long long add=min(extra,capacity);
            ans[i]+=add;
            extra-=add;

        }
        for(int i=0;i<n;i++){
            cout<<ans[i]+m<<" ";
        }
        cout<<endl;
    }
    return 0;
}