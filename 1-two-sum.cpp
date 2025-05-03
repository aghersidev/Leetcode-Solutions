class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        multimap<int, int> hm;
        for (int i = 0; i < nums.size(); i++) {
            hm.insert({nums[i], i});
        }
        for (int i = 0; i < nums.size(); i++) {
            int find = target - nums[i];
            if (find == nums[i]) {
                if (hm.count(find) > 1) {
                    auto it = (hm.equal_range(find).first);
                    it++;
                    return {i, (it)->second};
                }
            } else if (hm.count(find) > 0) {
                return {i, hm.equal_range(find).first->second};
            }
        }
        return {0, 0};
    }
};