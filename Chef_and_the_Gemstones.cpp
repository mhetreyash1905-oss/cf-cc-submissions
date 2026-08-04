#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int k, n;
        cin >> k >> n;

        int a[n];

        for (int i = 0; i < n; i++)
            cin >> a[i];

        priority_queue<int, vector<int>, greater<int>> pq;

        for (int i = 0; i < n; i++) {

            if (pq.size() < k)
                pq.push(a[i]);
            else if (a[i] > pq.top()) {
                pq.pop();
                pq.push(a[i]);
            }

            if (pq.size() < k)
                cout << -1 << " ";
            else
                cout << pq.top() << " ";
        }

        cout << endl;
    }

    return 0;
}