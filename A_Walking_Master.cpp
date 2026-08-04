#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        
        ll a, b, c, d;
        cin >> a >> b >> c >> d;

        //to move top = 2 moves
        //to move right = 1 moves
        //to move diagonal = 1 moves

        ll moves = 0;
        if(d-b>=0 && c-a>0){
            
            if(d-b>=c-a){
                moves += 2*(c-a) + (d-b-(c-a));
            }
            else{
                moves += 2*(d-b) + (c-a-(d-b));
            }

        }
        else{
            cout << -1 << endl;
        }







    }

    return 0;
}