#include <bits/stdc++.h>
using namespace std;

int mat[1005][1005];
int color[1005];

int main() {
    int tc;
    cin >> tc;

    while (tc--) {

        int n, m;
        cin >> n >> m;

        for (int i = 1; i <= n; i++) {
            color[i] = -1;
            
            for (int j = 1; j <= n; j++) {
        
                mat[i][j] = 0;
            
            
            }
        
        }

        for (int i = 0; i < m; i++) {
            int u, v;
        
            cin >> u >> v;
            mat[u][v] = 1;
            mat[v][u] = 1;
        
        }


        queue<int> q;
        int flag = 1;

        for (int i = 1; i <= n; i++) {

            if (color[i] != -1)
                continue;

            color[i] = 0;
            q.push(i);

            while (!q.empty() && flag) {

                int u = q.front();
                q.pop();

                for (int v = 1; v <= n; v++) {

                    if (u == v)
                        continue;

                    if (mat[u][v] == 0) {

                        if (color[v] == -1) {
                            color[v] = 1 - color[u];
                            q.push(v);
                        }
        
                        else if (color[u] == color[v]) {
                            flag = 0;
                            break;
        
                        }
                    }
        
                }
        
        
            }

            if (flag == 0)break;
        
        
        }

        if (flag == 1)
            cout << "YES"<<endl;
        else
            cout << "NO"<<endl;
    }

    return 0;
}