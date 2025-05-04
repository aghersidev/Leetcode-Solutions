class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int b = 0;
        for (int i : nums) {
            b ^= i;
        }
        return b;
    }
};