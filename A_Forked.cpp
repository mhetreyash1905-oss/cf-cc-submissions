#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        long long a, b;
        cin >> a >> b;

        long long xk, yk;
        cin >> xk >> yk;

        long long xq, yq;
        cin >> xq >> yq;

        set<pair<long long,long long>> king, queen;

        vector<pair<long long,long long>> moves =
        {
            {a,b}, {a,-b}, {-a,b}, {-a,-b},
            {b,a}, {b,-a}, {-b,a}, {-b,-a}
        };

        for(pair<long long,long long> m : moves)
        {
            king.insert({xk + m.first, yk + m.second});
            queen.insert({xq + m.first, yq + m.second});
        }

        int ans = 0;

        for(pair<long long,long long> p : king)
        {
            if(queen.count(p))
            {
                ans++;
            }
        }

        cout << ans << endl;
    }

    return 0;
}