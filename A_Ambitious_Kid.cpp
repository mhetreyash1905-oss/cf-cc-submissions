#include<bits/stdc++.h>
using namespace std;

int main()
{
    
        int n;
        cin>>n;
        int a[n];
        for(int i=0;i<n;i++){
           cin>>a[i];
        }
        int ans = 1000000000;
        for(int i=0;i<n;i++){
            a[i] = abs(a[i]);
        }

        for(int i = 0; i < n; i++){
            ans = std::min(ans, a[i]);

        }

        cout<<ans<<endl;

       


    return 0;

}
