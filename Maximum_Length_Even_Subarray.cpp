#include <bits/stdc++.h>
using namespace std;
 
int main() {
    
    
    int t;
    cin >> t;

    while (t--) {
        
        int n;
        cin >> n;

        if(n%3==0||n%3==1) {
            cout << n << endl;
        } 
        else if (n%3==2) {
            cout << n-1 << endl;
        }
    }
    
    
    
    
    
    
    
    return 0;
}