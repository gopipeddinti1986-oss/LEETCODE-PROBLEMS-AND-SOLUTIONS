class Solution {
public:
    int sumDivisibleByK(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        
        for(int x : nums){
            mp[x]++;
        } 

        int ans = 0;
        for(auto x : mp){
            if(x.second % k == 0){
                ans += x.second * x.first; 
            }
        }

        return ans;
    }
};