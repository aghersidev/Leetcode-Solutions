class Solution {
public:
    vector<pair<int,int>> results;
    int findMaxOfGreaters(int n) {
        int max = 0;
        for (int i=0;i<results.size();i++) {
            if (results[i].first > n) {
                if (results[i].second > max) max = results[i].second;
            }
        }
        return max;
    }
    int lengthOfLIS(vector<int>& nums) {
        reverse(nums.begin(),nums.end());
        for (int i = 0; i < nums.size(); i++) {
            pair<int,int> p(nums[i],findMaxOfGreaters(nums[i])+1);
results.push_back(p);
        }

        return (*max_element(results.begin(),results.end(),[](pair<int,int> a, pair<int,int> b) {
            return a.second < b.second;
        })).second;
    }
};
