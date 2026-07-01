#include <bits/stdc++.h>
using namespace std;
 
int main() {
    
    
    int t;
    cin >> t;
    
    while(t--) {
        
        int N, K;
        cin >> N >> K;
        int arr[N];
        for (int i = 0; i < N; i++) {
            cin >> arr[i];
        }
        
        int sum = 0;
        int mini = 0;
        int maxi = 0;

        for (int i = 0; i < N; i++) {
            
            sum = sum + arr[i];
            
            if(sum<mini){
                mini = sum;
            }
            if(sum>maxi){
                maxi = sum;
            }

        }
        
        if(maxi-mini<=K){
            cout << "Yes" << endl;
        }
        else{
            cout << "No" << endl;
        }
    
    
    
    
    
    }
    
    
    
    
    
    
    
    return 0;
}