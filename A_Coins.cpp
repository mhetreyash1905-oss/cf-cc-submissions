#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        
        ll n , k;
        cin >> n >> k;

                  
            if(n%2==0){
                cout << "YES" << endl;
            }
            else if((n-k)%2==0){
                cout << "YES" << endl;
            }
            else{
                cout << "NO" << endl;
                
            }
        
        





    }

    return 0;
}