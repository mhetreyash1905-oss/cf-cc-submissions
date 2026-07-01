#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;


    while (t--) {
        int n;
        cin >> n;
    
        int mini = INT_MAX, maxi = INT_MIN;

        for (int i = 0; i < n; i++) {
        
            int h;
        
            cin >> h;
        
            mini = min(mini, h);
        
            maxi = max(maxi, h);
        
        
        }
        
        cout << (maxi - mini + 1) << "\n";
    
    }
    
    
    
    
    
    
    
    return 0;
}