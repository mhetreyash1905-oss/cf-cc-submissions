#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        int x, y ,p;
        cin >> x >> y >> p;

        int moves  =0;

    while (x * y < p) {
                if (x < y)
                    x++;
                else
                    y++;

                moves++;
            }



            cout << moves << endl;


    }

    return 0;
}