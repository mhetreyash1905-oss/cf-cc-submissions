#include <bits/stdc++.h>
using namespace std;

int main() {

    int T;
    cin >> T;

    while (T--) {
        int N, X;
        cin >> N >> X;

        int arr[N];

        int k = 0;
        while (!(2 * k <= X && X <= 2 * k + N)) {
            k++;
        }

        for (int i = 0; i < N; i++) {
            arr[i] = 0;
        }

        for (int i = N - k; i < N; i++) {

            arr[i] = 2;
        }

        int ones = X - 2 * k;

        for (int i = 0; i < N - k && ones > 0; i++) {

            arr[i] = 1;
            ones--;

        }

        for (int i = N - k; i < N && ones > 0; i++) {

            arr[i] = 3;

            ones--;

        }

        char ans[3 * N + 1];

        for (int i = 0; i < 3 * N; i++) {

            ans[i] = '0';


        }

        ans[3 * N] = '\0';

        for (int i = 0; i < N; i++) {

            if (arr[i] >= 1)
                ans[i] = '1';


            if (arr[i] >= 2)
                ans[i + N] = '1';


            if (arr[i] == 3)
                ans[i + 2 * N] = '1';


            }

        cout << ans << endl;


    }



    return 0;


}