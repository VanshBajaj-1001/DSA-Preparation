#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        map<long long, long long> cnt;
        set<long long> st;
        for(int i = 0; i < n; i++){
            long long x;
            cin >> x;
            cnt[x]++;
            st.insert(x);
        }
        long long ans = 0;
        while(!st.empty()) {
            long long x = *st.begin();
            st.erase(st.begin());
            long long extra = cnt[x] - 1;
            if(extra > 0) {
                ans += extra;
                long long nxt = x + (x & -x);
                cnt[nxt] += extra;
                st.insert(nxt);
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
