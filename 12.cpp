const long long MOD = 1e9 + 7;

vector<long long> array = nums;

long long ans= 0;
long long z = 0;
long long cur = k;

for (long long x : nums) {
            if (cur < x) {
                long long req = x - cur;
                long long add = (req + k - 1) / k;

                long long cost = (add * (2 * z + add + 1) / 2);
                ans = (ans + (long long)(cost % MOD)) % MOD;

                z += add;
                cur += add * 1LL * k;
            }
            cur -= x;
        }