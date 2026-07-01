#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    int mat[105][105];

    queue<int> qrow;
    queue<int> qcol;
    queue<int> qtime;

    int count = 0;

    for (int i = 0; i < n; i++) {

        for (int j = 0; j < m; j++) {
        
            cin >> mat[i][j];

            if (mat[i][j] == 2) {
        
                qrow.push(i);
                qcol.push(j);
                qtime.push(0);
        
        
            }

            if (mat[i][j] == 1) {
        
                count++;
        
            }
        
        
        }
    
    }

    int ans = 0;

    int xrow[4] = {-1, 1, 0, 0};
    int xcol[4] = {0, 0, -1, 1};

    while (!qrow.empty()) {

        int row = qrow.front();
        qrow.pop();


        int col = qcol.front();
        qcol.pop();


        int time = qtime.front();
        qtime.pop();


        if (time > ans) {
        
            ans = time;
        
        }

        for (int i = 0; i < 4; i++) {

            int newrow = row + xrow[i];
            int newcol = col + xcol[i];

        
        
            if (newrow >= 0 && newrow < n && newcol >= 0 && newcol < m &&mat[newrow][newcol] == 1) {

                mat[newrow][newcol] = 2;
                count--;

                qrow.push(newrow);
                qcol.push(newcol);
                qtime.push(time + 1);
        
            }
        
        
        }
    
    }


    if (count > 0)cout << -1;
    
    else cout << ans;

    return 0;




}