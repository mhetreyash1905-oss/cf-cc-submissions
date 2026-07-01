#include <bits/stdc++.h>
using namespace std;
 
int main() {
    
    int t;
    cin >> t;

    while (t--) {
        
        int N , X;
        cin >> N >> X;

        int S[N], R[N];
        for (int i = 0; i < N; i++) {
            
            cin >> S[i] >> R[i];

        }

        int ans = 0;
        int max = 0;
        for (int i = 0; i < N; i++) {
            
            if (R[i]>max && S[i] <= X) {
                
                max = R[i];
                ans = i ;

            }

        }

        cout << R[ans] << endl;
    
    }
    
    
    
    
    
    
    
    
    return 0;
}