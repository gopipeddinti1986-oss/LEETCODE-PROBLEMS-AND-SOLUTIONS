
class Solution {
public:
    vector<int> maxSubsequence(vector<int>& nums, int k) {

        vector<pair<int,int>> temp;

        for(int i = 0; i < nums.size(); i++) {
            temp.push_back({nums[i], i});
        }

        sort(temp.begin(), temp.end(),
             greater<>());

        vector<int> indices;

        for(int i = 0; i < k; i++) {
            indices.push_back(temp[i].second);
        }

        sort(indices.begin(), indices.end());

        vector<int> ans;

        for(auto idx : indices) {
            ans.push_back(nums[idx]);
        }

        return ans;
    }
};