#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        
        vector<int> par(n + 1, 0);
        vector<vector<int>> ch(n + 1);
        
        for (int i = 2; i <= n; i++) {
            cin >> par[i];
            ch[par[i]].push_back(i);
        }
        
        vector<int> dep(n + 1, 0);
        vector<int> mx(n + 1, 0);
        
        vector<int> order;
        order.reserve(n);
        order.push_back(1);
        for (int i = 0; i < (int)order.size(); i++) {
            int v = order[i];
            for (int c : ch[v]) {
                dep[c] = dep[v] + 1;
                order.push_back(c);
            }
        }
        
        for (int i = n - 1; i >= 0; i--) {
            int v = order[i];
            mx[v] = dep[v];
            for (int c : ch[v]) {
                mx[v] = max(mx[v], mx[c]);
            }
        }
        
        long long ans = 0;
        for (int v = 1; v <= n; v++) {
            long long g = mx[v] - dep[v] + 1;
            ans = ans + g;
            if (v != 1 && (int)ch[par[v]].size() == 1) {
                long long dup = mx[v] - dep[v];
                ans = ans - dup;
            }
        }
        
        cout << ans << "\n";
    }
    return 0;
}