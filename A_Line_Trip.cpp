#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n , x;
        cin>>n>>x;

        int arr[n];

        for(int i = 0; i<n ; i++){
            cin>>arr[i];
        }
        int ans = arr[0];
        int dif = 0;
        
        for(int i = 1 ; i < n; i++){
            dif = arr[i]-arr[i-1];
            if(dif>ans){
                ans = dif;
            }
        }
        int l;
        l = 2*(x-arr[n-1]);
            if(l>ans){
                ans = l;
            }

        cout<<ans<<endl;

    }


    return 0;
}