#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, m, k1, k2;
        cin >> n >> m >> k1 >> k2;

        int grid[105][105];
        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
                cin >> grid[i][j];

        int distA[105][105], distB[105][105];
        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++) {
                distA[i][j] = -1;
                distB[i][j] = -1;
            }

        distA[0][0] = 0;
        vector<pair<int,int>> frontier1 = {{0, 0}};
        int round1 = 0;

        while (!frontier1.empty()) {
            vector<pair<int,int>> next1;

            for (int c = 0; c < frontier1.size(); c++) {
                int x = frontier1[c].first;
                int y = frontier1[c].second;

                for (int i = 0; i < n; i++) {
                    for (int j = 0; j < m; j++) {
                        if (grid[i][j] == 1 || distA[i][j] != -1) continue;
                        if (max(abs(i - x), abs(j - y)) <= k1) {
                            distA[i][j] = round1 + 1;
                            next1.push_back({i, j});
                        }
                    }
                }
            }

            frontier1 = next1;
            round1++;
        }

        distB[0][m - 1] = 0;
        vector<pair<int,int>> frontier2 = {{0, m - 1}};
        int round2 = 0;

        while (!frontier2.empty()) {
            vector<pair<int,int>> next2;

            for (int c = 0; c < frontier2.size(); c++) {
                int x = frontier2[c].first;
                int y = frontier2[c].second;

                for (int i = 0; i < n; i++) {
                    for (int j = 0; j < m; j++) {
                        if (grid[i][j] == 1 || distB[i][j] != -1) continue;
                        if (max(abs(i - x), abs(j - y)) <= k2) {
                            distB[i][j] = round2 + 1;
                            next2.push_back({i, j});
                        }
                    }
                }
            }

            frontier2 = next2;
            round2++;
        }

        int ans = -1;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1) continue;
                if (distA[i][j] == -1 || distB[i][j] == -1) continue;

                int need = max(distA[i][j], distB[i][j]);
                if (ans == -1 || need < ans) ans = need;
            }
        }

        cout << ans << "\n";
    }

    return 0;
}