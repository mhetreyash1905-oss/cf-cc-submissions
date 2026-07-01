#include <bits/stdc++.h>
using namespace std;
 
int main() {
    
    int t;
    cin >> t;

    while(t--) {
        
        int X, Y;
        cin >> X >> Y;

        int ans = 0;

        for (int i = X; i > Y; i--) {
            ans += (i + 9) / 10;
        }

        cout << ans << endl;
        
        }
    
    
    
    
    
    
    
    
    return 0;
}