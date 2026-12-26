#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
int n,m;
cin>>n>>m;
vector<string> s(n);
     for(int i=0;i<n;i++) {
          cin>>s[i];
        }
        bool ok=true;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                bool a=true;
                bool b=true;
                for (int k = 0; k < m; k++) {
                    if (s[i][k] == '#' && s[j][k] == '.') {
                        a = false;
                    }
                    if (s[j][k] == '#' && s[i][k] == '.') {
                        b = false;
                    }
                }
                if(!a&&!b){
                    ok=false;
                }
            }
        }
        cout<<(ok?"YES":"NO")<<endl;
    }
    return 0;
}