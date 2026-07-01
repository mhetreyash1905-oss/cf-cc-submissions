#include <iostream>
#include <vector>

using namespace std;

int main(){

    int t;
    cin>>t;

    while(t--){
        int n;
        cin>> n;

        vector<int> arr(n);
        for(int i = 0; i<n ; i++){
            cin>>arr[i];
        }
        
        vector<int> ans;
       
        for(int i = 0; i<n ; i++){
            if(arr[i] % 6 == 0 ){
                ans.push_back(arr[i]);
            }
        }

        for(int i = 0; i<n ; i++){
            if(arr[i] % 3 == 0 && arr[i] % 6 != 0){
                ans.push_back(arr[i]);
            }
        }

        for(int i = 0; i<n ; i++){
            if(arr[i] % 2 == 0 && arr[i] % 6 != 0){
                ans.push_back(arr[i]);
            }
        }

        for(int i = 0; i<n ; i++){
            if(arr[i] % 2 != 0 && arr[i] % 3 != 0){
                ans.push_back(arr[i]);
            }
        }

        for(int i = 0; i<n ; i++){
            cout<<ans[i]<< " ";
        }
        cout<<endl;
    }
    
}