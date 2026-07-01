#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        
        int n;
        cin>>n;

        int arr[n];
        for(int i=0; i<n; i++){
            cin>>arr[i];
        }
        for (int j = 0; j < n; j++){
           for(int i=1;i<n-1;i++){
            if(arr[i]>arr[i-1] && arr[i]>arr[i+1]){
                swap(arr[i],arr[i+1]);
            }
        } 
        }
        
        

        int flag=0;
        for(int i=0; i<n-1; i++){
            if(arr[i]>arr[i+1]){
                flag=1;
            }
        }
        if(flag==0){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }


    }
    return 0;
}