class Solution {
public:
    int minimumFlips(int n) {
        string s = "";

        while (n > 0) {
            s += (n % 2) + '0';
            n /= 2;
        }

        string rev = s;
        reverse(rev.begin(), rev.end());

        int ans = 0;

        for (int i = 0; i < s.size(); i++) {
            if (s[i] != rev[i]) {
                ans++;
            }
        }

        return ans;
    }
};