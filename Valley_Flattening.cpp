#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        

        int n;
        cin >> n;

        vector<int> arr(n);


        for (int i = 0; i < n; i++) {
        
            cin >> arr[i];
        }

        while (true) {
            
            int index = -1;

            for (int i = 1; i < n - 1; i++) {
                if (arr[i] < arr[i - 1] && arr[i] < arr[i + 1]) {
                    if (index == -1 || arr[i] > arr[index]) {
                        index = i;
                    }
                }
            }

            if (index == -1) {
                break;
            }

            arr[index - 1] = arr[index];
            arr[index + 1] = arr[index];
        }

        ll sum = 0;

        for (int i = 0; i < n; i++) {
            sum += arr[i];
        }

        cout << sum << '\n';
    }

    return 0;
}