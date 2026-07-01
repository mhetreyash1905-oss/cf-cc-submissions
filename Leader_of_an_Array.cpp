#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long a[100005];
    
    for (int i = 0; i < n; i++) {
    
        cin >> a[i];
    
    }

    long long ans[100005];
    int k = 0;

    long long max = -1e18;

    for (int i = n - 1; i >= 0; i--) {
        if (a[i] > max) {
            
            ans[k++] = a[i];
            
            max = a[i];
        
        }
    }

    for (int i = k - 1; i >= 0; i--) {
        
        cout << ans[i];
        
        if (i > 0) cout << " ";
    
    }

    
    
    
    
    
    return 0;




}