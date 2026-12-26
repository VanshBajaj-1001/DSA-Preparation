#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }
        bool ok = true;
        for(int i = 1; i < n; i++) {
            if(abs(a[i] - a[i-1]) > 1) {
                ok = false;
                break;
            }
        }
        if(!ok) {
            cout << -1 << endl;
            continue;
        }
        vector<int> L(n),R(n);
        L[0] = 0;
        for(int i = 1; i < n; i++) {
            if(a[i-1] == a[i] + 1) {
                L[i]=L[i-1];
            }
            else {
                L[i]=i;
            }
        }
        R[n-1] = n-1;
        for(int i=n-2; i>=0;i--) {
            if(a[i+1]==a[i]+1) {
                R[i]=R[i+1];
            }
            else {
            R[i]=i;
            }
        }
        int ans=0;
        int pos=0;
        int j=0;
        while(pos < n) {
            int best=pos-1;
            while(j<n&&L[j]<=pos) {
                best=max(best,R[j]);
                j++;
            }
            ans++;
            pos=best+1;
        }
    cout<<ans<<endl;
    }
 return 0;
}