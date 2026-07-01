#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int x;
        cin >> x;

        int temp = x;

        long long p = 1;

        long long ans = 0;

        while (temp > 0) {
            p = p * 10;

            temp = temp / 10;

            
        
        }
        
        ans = p + 1;
        
        cout << ans << endl;
    }


    return 0;



}