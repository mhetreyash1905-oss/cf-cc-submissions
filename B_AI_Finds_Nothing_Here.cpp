#include <bits/stdc++.h>
using namespace std;

int mod = 998244353;

int power(long long a, long long b)
{
    long long ans = 1;

    while(b > 0)
    {
        if(b % 2 == 1)
        {
            ans = (ans * a) % mod;
        }

        a = (a * a) % mod;
        b = b / 2;
    }

    return ans;
}

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        long long n, m, r, c;
        cin >> n >> m >> r >> c;

        long long d;

        d = (r - 1) * m;
        d = d + (c - 1) * n;
        d = d - (r - 1) * (c - 1);

        cout << power(2, d) << endl;
    }

    return 0;
}