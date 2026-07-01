#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    
    while(t--){

        int n, k;
        cin >> n >> k;
        
        string s;
        cin >> s;
        
        vector<int> cnt(k, 0);
        
        for(int i = 0; i < n; i++){
            
            int r = i % k;

            if(s[i] == '1'){
                cnt[r] = cnt[r] + 1;
            
            }
        }
        
        bool flag = true;
        
        for(int i = 0; i < k; i++){
            
            if(cnt[i] % 2 != 0){
                flag = false;
            
            }


        }
        
        if(flag){
            
            cout << "YES" << endl;
        }
        else {
        
            cout << "NO" << endl;
        }
    }











    
    
    return 0;
}