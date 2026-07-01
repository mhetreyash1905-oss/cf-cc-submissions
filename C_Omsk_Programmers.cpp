#include <bits/stdc++.h>
using namespace std;

int main() {


    int t;
    cin >> t;

    while (t--) {

        int a, b, x;
        cin >> a >> b >> x;

        vector<int> chainA, chainB;

        int cur = a;

        while (true) {
        
            chainA.push_back(cur);
            if (cur == 0) break;
        
            cur = cur/x;
        
        }

        cur = b;

        while (true) {
            
            chainB.push_back(cur);
            if (cur == 0) break;
           
            cur = cur/x;
        
        }

        int ans = INT_MAX;

        for (int i = 0; i < (int)chainA.size(); i++) {
           
            for (int j = 0; j < (int)chainB.size(); j++) {
           
                int cost = i + j + abs(chainA[i] - chainB[j]);
               
               
                ans = min(ans, cost);
           
          
          
            }
        
        
        }

        
        cout << ans << '\n';
    }








    return 0;
}