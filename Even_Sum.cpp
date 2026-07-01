#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int arr[n];
        int sum = 0;

        for (int i = 0; i < n; i++) {
            cin >> arr[i];
            sum += arr[i];
        }

        int flag = 0;

        if (sum % 2 == 0) {

            for (int i = 0; i < n; i++) {
                if (arr[i] % 2 == 0) {
                    flag = 1;
                    break;
                }
            }

        } else {

            for (int i = 0; i < n; i++) {
                if (arr[i] % 2 != 0) {
                    flag = 1;
                    break;
                }
            }

        }

        if (flag == 1)
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    }

    return 0;
}