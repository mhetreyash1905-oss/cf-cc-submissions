#include <bits/stdc++.h>
using namespace std;

int main() {
    
    int t;
    cin >> t;

    while (t--) {
    
        int n, k;
        cin >> n >> k;

    
        long long deck[n] = {0};
    
        int card = k;

        while (card > 0) {

            for (int i = 0; i < n && card > 0; i++) {
    
                deck[i] += card;
                card--;
    
            }

            for (int i = n - 1; i >= 0 && card > 0; i--) {
         
                deck[i] += card;
                card--;
         
            }
        
        }

        long long ans = deck[0];

        for (int i = 1; i < n; i++) {
            if (deck[i] > ans)
                ans = deck[i];
        }

        cout << ans << endl;
    }

    return 0;
}