#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int n;
        cin >> n;

        vector<int> a(n);

        for(int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        int mn = *min_element(a.begin(), a.end());

        vector<int> b, c;

        int used = 0;

        for(int i = 0; i < n; i++)
        {
            if(a[i] == mn && used == 0)
            {
                b.push_back(a[i]);
                used = 1;
            }
            else
            {
                c.push_back(a[i]);
            }
        }

        bool ok = true;

        for(int i = 0; i < c.size(); i++)
        {
            if(b[0] % c[i] == 0)
            {
                ok = false;
            }
        }

        if(c.size() == 0 || ok == false)
        {
            cout << -1 << endl;
        }
        else
        {
            cout << b.size() << " " << c.size() << endl;

            for(int i = 0; i < b.size(); i++)
            {
                cout << b[i] << " ";
            }

            cout << endl;

            for(int i = 0; i < c.size(); i++)
            {
                cout << c[i] << " ";
            }

            cout << endl;
        }
    }

    return 0;
}