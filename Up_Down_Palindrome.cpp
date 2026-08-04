#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        int l = INT_MIN;
        int h = INT_MAX;
        int flag = 1;

        for (int i = 0; i < n / 2; i++) {
            int x = arr[i];
            int y = arr[n - 1 - i];
            int diff = abs(x - y);

            if (diff == 0) continue;

            if (diff != 2) {
                flag = 0;
                break;
            }

            int small = min(x, y);
            int large = max(x, y);

            l = max(l, small);
            h = min(h, large - 1);
        }

        if (flag == 1 && l <= h)
            cout << "Yes\n";
        else
            cout << "No\n";
    }

    return 0;
}