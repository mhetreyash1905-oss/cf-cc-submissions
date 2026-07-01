#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int cp = 0, cn = 0;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;

            if (x == 1) cp++;
            else cn++;
        }

        int ans = 0;

        if (cp < cn) {
            int k = (cn - cp + 1) / 2;
            ans += k;
            cp += k;
            cn -= k;
        }

        if (cn % 2) ans++;

        cout << ans << "\n";
    }

    return 0;
}