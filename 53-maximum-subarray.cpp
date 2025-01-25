class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        vector<int> maxs;
        maxs.push_back(nums.at(0));
        for (int i=1;i<nums.size();i++) {
            int m = max(maxs.at(i-1)+nums.at(i), nums.at(i));
            maxs.push_back(m);
        }
        return *max_element(maxs.begin(),maxs.end());
    }
};