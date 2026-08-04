#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {

        ll n;
        cin >> n;

        int p[50005];

        for (int i = 1; i <= n; i++) {
            cin >> p[i];
        }

        vector<int> adj[50005];

        for (int i = 0; i < n - 1; i++) {
            int u, v;
            cin >> u >> v;

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        bool vis[50005];

        for (int v = 1; v <= n; v++) {

            for (int i = 1; i <= n; i++) {
                vis[i] = false;
            }

            vis[v] = true;

            for (int i = 0; i < adj[v].size(); i++) {
                vis[adj[v][i]] = true;
            }

            int maxi = -1;
            int ans = 0;

            for (int i = 1; i <= n; i++) {

                if (!vis[i] && p[i] > maxi) {
                    maxi = p[i];
                    ans = i;
                }
            }

            cout << ans << " ";
        }

        cout << endl;
    }

    return 0;
}