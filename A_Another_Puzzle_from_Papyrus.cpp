#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, c;
        cin >> n >> c;

        int a[n], b[n], x[n], y[n];

        for (int i = 0; i < n; i++) {
            cin >> a[i];
            x[i] = a[i];
        
        }

        for (int i = 0; i < n; i++) {
            cin >> b[i];
            y[i] = b[i];
        
        }

        int ans1 = 0;
        int flag1 = 0;

        for (int i = 0; i < n; i++) {
            if (a[i] < b[i]) {
                flag1 = 1;
                break;
            }
            ans1 += a[i] - b[i];
        }

        sort(x, x + n);
        sort(y, y + n);

        int ans2 = c;
        int flag2 = 0;

        for (int i = 0; i < n; i++) {
            if (x[i] < y[i]) {
                flag2 = 1;
                break;
            }
            ans2 += x[i] - y[i];
        }

        if (flag1 == 1 && flag2 == 1)
            cout << -1 << endl;

        else if (flag1 == 0 && flag2 == 0)
            cout << min(ans1, ans2) << endl;
        
        else if (flag1 == 0)
            cout << ans1 << endl;
        
        else
            cout << ans2 << endl;
    
    
    
    
    



    }













    return 0;
}