#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    
    while(t--){
        long long a, b, x;
        cin >> a >> b >> x;
        
        // build chain for a: keep dividing until 0
        vector<long long> chainA;
        long long val = a;
        while(true){
            chainA.push_back(val);
            if(val == 0) break;
            val = val / x;
        }
        
        // build chain for b: keep dividing until 0
        vector<long long> chainB;
        val = b;
        while(true){
            chainB.push_back(val);
            if(val == 0) break;
            val = val / x;
        }
        
        // try every pair (i, j) and find minimum cost
        long long best = LLONG_MAX;
        for(int i = 0; i < (int)chainA.size(); i++){
            for(int j = 0; j < (int)chainB.size(); j++){
                long long diff = abs(chainA[i] - chainB[j]);
                long long total = i + j + diff;
                if(total < best){
                    best = total;
                }
            }
        }
        
        cout << best << endl;
    }
    
    return 0;
}