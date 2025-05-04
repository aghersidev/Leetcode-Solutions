class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        int s = mat.size();
        vector<int> ones;
        for (auto v : mat) {
            ones.push_back(count(v.begin(),v.end(),1));
        }
        int m = *max_element(ones.begin(), ones.end());
        int idx = find(ones.begin(), ones.end(),m) - ones.begin();
        return {idx, m};
    }
};