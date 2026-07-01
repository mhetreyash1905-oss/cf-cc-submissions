#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        int ans = 1;

        if (k != 0) {
            
            int step = (n - 1) / k;
            ans = 1 + step * k;
        
        }

        cout << ans << endl;
    
    }





    return 0;
}