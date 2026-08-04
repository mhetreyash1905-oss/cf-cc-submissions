#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        int x, y, z;
        cin >> x >> y >> z;

        if(y-z >= 0) {
            cout << -1 << endl;
            continue;
        }

        else cout << (x/(z-y)) + (x%(z-y) != 0) << endl;
        








    }

    return 0;
}