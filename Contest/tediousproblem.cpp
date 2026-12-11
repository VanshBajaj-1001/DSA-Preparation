#include <bits/stdc++.h>
using namespace std;
int main(){
    int  t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
         long long x;
         cin>>x;
         vector<long long> a(n);
         for(int i=0;i<n;i++){
            cin>>a[i];
         }
         long long prev=0;
         string ans="";
         bool possible=true;
         for(int i=0;i<n;i++){
            long long op1=a[i];
            long long op2=a[i]+x;
            long long op3=a[i]*x;
            long  long best=LLONG_MAX;
        char op='?';
        if(op1>=prev&&op1<best){
      best=op1;
      op='-';
        }
        if(op2>=prev&&op2<best){
      best=op2;
      op='+';
        }
        if(op3>=prev&&op3<best){
      best=op3;
      op='*';
        }
        if(best==LLONG_MAX){
            possible=false;
            break;

        }
        prev=best;
        ans+=op;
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