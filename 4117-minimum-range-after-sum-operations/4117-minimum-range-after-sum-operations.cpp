class Solution {
public:
    int minRange(int a, int b, int c) {
        vector<int> res;
        res.push_back(a);
        res.push_back(b);
        res.push_back(c);

        sort(res.begin(), res.end());

        if(res[2] > res[1]+res[0]){
            res[2] = res[1]+res[0];
        }

        return res[2]-res[0];
    }
};