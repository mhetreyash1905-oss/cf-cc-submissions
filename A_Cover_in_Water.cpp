#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        string s;
        cin>>n;

        cin>>s;
        int ans = 0;

        string target = "...";

        if (s.find(target) != string::npos){
            ans = 2;
        }
        else{
        for (char ch : s)
        {
            if(ch == '.'){
                ans++;
            }
        }
        }
        
        cout<<ans<<endl;
    }


    return 0;
}