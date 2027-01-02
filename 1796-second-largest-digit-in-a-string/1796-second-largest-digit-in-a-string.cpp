class Solution {
public:
    int secondHighest(string s) {
        int maxi1 = -1;
        int maxi2 = -1;

        for(int i = 0; i < s.size(); i++) {
            if(isdigit(s[i])) {
                int digit = s[i] - '0';

                if(digit > maxi1) {
                    maxi2 = maxi1;
                    maxi1 = digit;
                }
                else if(digit < maxi1 && digit > maxi2) {
                    maxi2 = digit;
                }
            }
        }

        return maxi2;
    }
};