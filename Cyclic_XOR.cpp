#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {

        long long n, k;
        cin >> n >> k;

        long long p = (1LL << k);
        long long g = __gcd(n, p);
        long long x = n / g;

        if (x % 3 != 0) {
            cout << 1 << endl;
        }
        else {

            long long power = g * k;
            long long base = 4;
            long long ans = 1;

            while (power > 0) {

                if (power % 2 == 1) {
                    ans = (ans * base) % 998244353;
                }

                base = (base * base) % 998244353;
                power /= 2;
            }

            cout << ans << endl;
        }
    }

    return 0;
}