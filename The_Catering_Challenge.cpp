#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        int n, d;
        cin >> n >> d;

        vector<pair<int, pair<int, int>>> v;
        ll ans = 0;

        for (int i = 0; i < n; i++) {
            int day, time, penalty;
            cin >> day >> time >> penalty;

            v.push_back({day, {penalty, time}});
            ans = ans + 1LL * time * penalty;
        }

        sort(v.begin(), v.end());

        priority_queue<pair<int, int>> pq;

        int j = 0;

        for (int i = 1; i <= d; i++) {

            while (j < n && v[j].first == i) {
                pq.push({v[j].second.first, v[j].second.second});
                j = j + 1;
            }

            if (!pq.empty()) {
                int s = pq.top().first;
                int t = pq.top().second;
                pq.pop();

                ans = ans - s;
                t = t - 1;

                if (t > 0) {
                    pq.push({s, t});
                }
            }
        }

        cout << ans << endl;
    }

    return 0;
}