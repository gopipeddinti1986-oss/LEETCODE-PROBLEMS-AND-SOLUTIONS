class Solution {
public:
    int largestInteger(int num) {
        vector<int> v;

        while (num > 0) {
            int digit = num % 10;
            v.push_back(digit);
            num /= 10;
        }

        reverse(v.begin(), v.end());

        vector<int> even, odd;

        for (int i = 0; i < v.size(); i++) {
            if (v[i] % 2 == 0) {
                even.push_back(v[i]);
            } else {
                odd.push_back(v[i]);
            }
        }

        sort(even.begin(), even.end(), greater<int>());
        sort(odd.begin(), odd.end(), greater<int>());

        int e = 0, o = 0;

        for (int i = 0; i < v.size(); i++) {
            if (v[i] % 2 == 0) {
                v[i] = even[e++];
            } else {
                v[i] = odd[o++];
            }
        }

        int ans = 0;

        for (int x : v) {
            ans = ans * 10 + x;
        }

        return ans;
    }
};