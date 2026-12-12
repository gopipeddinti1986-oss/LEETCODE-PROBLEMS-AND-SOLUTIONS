const int mod = 1e9+7;
using ll = long long;
class Solution {
public:
    ll powm(ll x,ll n){
        ll ans =1;
        x%=mod;
        while(n){
            if(n&1) ans = (ans*x)%mod;
            x = x*x%mod;
            n >>=1;
        }
        return ans;
    }
    int countValidStrings(int n, int k) {
        ll ans = powm(26,k);

        ans = ans * powm(25,n-k) %mod;
        return ans;
    }
};