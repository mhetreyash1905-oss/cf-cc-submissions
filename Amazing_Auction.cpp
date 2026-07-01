#include <bits/stdc++.h>
using namespace std;

int main() {

    int T;
    cin >> T;

    while (T--) {
        
        int N, K;
        cin >> N >> K;

        long long arr[N], brr[N];
        
        for (int i = 0; i < N; i++) cin >> arr[i];
        for (int i = 0; i < N; i++) cin >> brr[i];

        int x[N];
        
        
        for (int i = 0; i < N; i++) x[i] = i;
        sort(x, x + N, [&](int a, int b) {
            return arr[a] > arr[b];
        
        });

        long long sarr[N], sbrr[N];
        
        for (int i = 0; i < N; i++) {
        
            sarr[i] = arr[x[i]];
            sbrr[i] = brr[x[i]];
        
        }

        long long best = (long long)K * sarr[K];

        for (int i = 0; i < N; i++) {
        
            long long ai = sarr[i], ci = sbrr[i];
        
            if (ci >= K) continue;

            long long cap;
        
            if (i < K) {
                cap = sarr[K];
        
            } else {
        
                cap = sarr[K - 1];
        
            }

            if (cap <= ai) continue;

            long long prof = (long long)K * cap - ci * (cap - ai);
        
            if (prof > best) best = prof;
        
        }

        
        cout << best << endl;
    
    }

    return 0;






}