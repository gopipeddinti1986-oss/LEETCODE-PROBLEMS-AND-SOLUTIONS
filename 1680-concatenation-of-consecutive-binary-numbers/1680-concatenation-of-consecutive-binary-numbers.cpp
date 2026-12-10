class Solution {
public:
    int concatenatedBinary(int n) {
        long long ans = 0;
        const int mod = 1e9 + 7;

        for (int i = 1; i <= n; i++) {
            int bits = 0;
            int x = i;

            while (x) {
                bits++;
                x >>= 1;
            }

            ans = ((ans << bits) + i) % mod;
        }

        return ans;
    }
};