#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int arr[n];

        int head = 0;


        int flag = 1;

        for (int i = 0; i < n; i++) {
            
            cin >> arr[i];



            if ((head & arr[i]) != 0) {
                flag = 0;
            }


            head |= arr[i];
        }



        if (flag)
            cout << "Yes\n";
        else
            cout << "No\n";
    }



    return 0;
}