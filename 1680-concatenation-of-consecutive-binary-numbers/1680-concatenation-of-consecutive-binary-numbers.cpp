class Solution {
public:
    int mod = 1e9+7;
    int concatenatedBinary(int n) {

        string str = "";
        for(int i = 1; i<=n; i++){
            str += decimalToBinary(i);
        }
        long long ans = binaryToDecimal(str);
        return ans%mod;
    }
    string decimalToBinary(int n) {
        if (n == 0) return "0";

        string binary = "";
        while (n > 0) {
            binary += (n % 2) + '0';
            n /= 2;
        }

        reverse(binary.begin(), binary.end());
        return binary;
    }
    int binaryToDecimal(string binary) {
        int decimal = 0;

        for (char bit : binary) {
            decimal = (decimal * 2 + (bit - '0'))%mod;
        }

        return decimal%mod;
    }
};