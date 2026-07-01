#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int n, k;
        cin >> n >> k;

        int ans = 0;
        int cost = 1;

        while(cost <= n)
        {
            int take = min(k, n / cost);
            ans = ans + take;
            n = n - (take * cost);
            cost = cost * 2;
        }

        cout << ans << endl;
    }

    return 0;
}