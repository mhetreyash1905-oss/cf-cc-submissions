#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        string s;
        cin >> s;

        int ans = 0;
        int point = 1;

        for (int i = 1; i < n; i++) {
            if (s[i] == s[i - 1]) {
                point++;
            } else {
                ans += point / 3;
                point = 1;
            }
        }
            ans += point / 3;
            cout << ans << endl;
    }


    
    
    
    
    
    
    
    
    
    return 0;
}