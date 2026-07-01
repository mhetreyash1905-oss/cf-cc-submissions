#include <bits/stdc++.h>
using namespace std;

int main(){
    int h;
    int n;

    cin>>n;
    cin>>h;

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    int ans = n;
    for(int i = 0; i < n; i++){
        if(arr[i]>h){
            ans++;
        }
    }

    cout<<ans;
    



    return 0;
}