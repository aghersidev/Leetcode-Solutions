bool eq1(int a, int b) {
    return a != b;
}
class Solution {
public:
    int countKDifference(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        vector<int>::iterator lower;
        vector<int>::iterator upper;
        int sum = 0;
        for (vector<int>::iterator it = nums.begin(); it<nums.end();it++) {
            lower = lower_bound(nums.begin(), nums.end(), *it - k);
            upper = upper_bound(nums.begin(), nums.end(), *it - k);
            // begin, end
            if (lower != nums.end() || upper != nums.end()) {
                sum += upper - lower;
            }
        }
        return sum;
    }
};