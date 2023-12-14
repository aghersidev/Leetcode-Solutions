class Solution {
public:
   long long countFairPairs(vector<int>& nums, int lower, int upper) {
        long long sum =0;
        sort(nums.begin(),nums.end());
        for (vector<int>::iterator it = nums.begin(); it<nums.end();it++) {
            vector<int>::iterator lower2 = lower_bound(it+1,nums.end(),lower-*it,[](int a, int b) {
                return a < b;
            });
            vector<int>::iterator upper2 = upper_bound(it+1,nums.end(),upper-*it,[](int a, int b) {
                return a < b;
            });
        if (lower2 < upper2)       {
            sum += upper2 - lower2;
    
            }    }
        return sum;
    }
};