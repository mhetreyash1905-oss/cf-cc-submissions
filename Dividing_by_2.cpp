#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int a[n];
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        vector<pair<int, int>> chain; 

        for (int i = 0; i < n; i++) {
            int cur = a[i];
            int steps = 0;

            while (true) {
                chain.push_back({cur, steps});

                if (cur == 0) {
                    break;
                }

                cur = cur / 2;
                steps++;
            }
        }

        sort(chain.begin(), chain.end());

        int ans = INT_MAX;
        int size = chain.size();
        int i = 0;

        while (i < size) {
            int j = i;
            int count = 0;
            int cost = 0;

            while (j < size && chain[j].first == chain[i].first) {
                count++;
                cost += chain[j].second;
                j++;
            }

            if (count == n) {
                ans = min(ans, cost);
            }

            i = j;
        }

        cout << ans << endl;
    }

    return 0;
}