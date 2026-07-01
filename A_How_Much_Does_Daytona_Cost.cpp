#include<bits/stdc++.h>
using namespace std;

int main()
{
    
    int t;
    cin >> t;
    while(t--){
        int n, k;
        cin >> n >> k;
        int arr[n];
        for(int i = 0; i < n; i++){
            cin >> arr[i];
        }

        int flag = 0;
        for (int i = 0; i < n; i++)
        {
            if (arr[i] == k)
            {
                flag = 1;
                break;
            }
        }

        if (flag == 1)
        {
            cout << "YES" << endl;
        }
        else
            cout << "NO" << endl;
        

        // int freq[10] = {0};

        // for(int i = 0; i < n; i++){
            
        //     freq[arr[i]]++;
        // }

        // int max_freq = 0;
        // int index = 0;
        // for(int i = 0; i < 10; i++){
        //     max_freq = max(max_freq, freq[i]);
        //     if(freq[i] == max_freq){
        //         index = i;
        //     }
        // }
        

        // if(index == k){
        //     cout<<"YES"<<endl;

        // }
        // else cout<<"NO"<<endl;


    }




    return 0;

}   