#include <bits/stdc++.h>
using namespace std;

int main() {
    int D, T;
    cin >> D >> T;
    
    int ans = max(D - T, 0  );
    
    cout << ans << "\n";
    
    return 0;
}