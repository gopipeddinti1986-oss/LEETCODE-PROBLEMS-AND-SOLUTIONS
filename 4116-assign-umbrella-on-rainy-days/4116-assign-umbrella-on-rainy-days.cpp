class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        vector<string> ans;

        int alice = 0;
        int bob = 0;
        int n = rain.size();

        for (int i = 0; i < n; i++) {
            bool bobNeeds = (rain[i] == 1);
            bool aliceNeeds = false;
            
            if (i + 1 < n && rain[i] == 1 && rain[i + 1] == 1) {
                aliceNeeds = true;
            }

            if (!aliceNeeds && !bobNeeds) {
                ans.push_back("None");
            }
            else if (aliceNeeds && !bobNeeds) {
                ans.push_back("Alice");
                alice++;
            }
            else if (!aliceNeeds && bobNeeds) {
                ans.push_back("Bob");
                bob++;
            }
            else {
                if (alice <= bob) {
                    ans.push_back("Alice");
                    alice++;
                } else {
                    ans.push_back("Bob");
                    bob++;
                }
            }
        }

        return ans;
    }
};