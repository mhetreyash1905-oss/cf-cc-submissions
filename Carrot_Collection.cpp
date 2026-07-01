#include <bits/stdc++.h>
using namespace std;
 
int main() {
    
    int t;
    cin >> t;

    while (t--) {
    
    int N, L, R;
    cin >> N >> L >> R;

    int arr[N];
    for (int i = 0; i < N; i++) {
    
        cin >> arr[i];
    }
    
    int left = 0;

        for (int i = 0; i <= L -2; i++) {
    
            left += arr[i];
        }

    int right = 0;

        for (int i = R; i <= N - 1; i++) {
    
            right += arr[i];
        }


    cout << max(left, right) << endl;
    
    
    
    
    
    
    
    }
    
    
    
    
    
    
    
    
    return 0;
}