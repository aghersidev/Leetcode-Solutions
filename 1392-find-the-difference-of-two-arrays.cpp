class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        vector<int> result1(2000);
        vector<int> result2(2000);
        sort(nums1.begin(),nums1.end());
        sort(nums2.begin(),nums2.end());
        nums1.resize(unique(nums1.begin(),nums1.end())-nums1.begin());
        nums2.resize(unique(nums2.begin(),nums2.end())-nums2.begin());

        result1.resize(set_difference(nums1.begin(),nums1.end(),nums2.begin(),nums2.end(),result1.begin())
        -result1.begin());
        result2.resize(set_difference(nums2.begin(),nums2.end(),nums1.begin(),nums1.end(),result2.begin())-result2.begin());
        
        vector<vector<int>> result;
        result.push_back(result1);
        result.push_back(result2);
        return result;
    }
};