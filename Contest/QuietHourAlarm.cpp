#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a, d, l, r, k;
        cin >> a >> d >> l >> r >> k;
        int ans = a;
        for (int i = 1; i <= k; i++)
        {
            if (ans >= l && ans <= r)
            {
                ans = r + 1;
            }
            if (i == k)
            {
                cout << ans << endl;
            }
            ans += d;
        }
    }
    return 0;
}