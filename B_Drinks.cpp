#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin >> n;
    int a[n];
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }
    double ans = 0;
    for(int i = 0; i < n; i++) {
        ans += a[i];
    }
    cout << fixed << setprecision(12) << ans/n << endl;
    
    
    
    
    
    
    return 0;
}