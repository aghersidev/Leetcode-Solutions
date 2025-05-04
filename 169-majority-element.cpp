class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int c=0;
        int max;
        for (int i:nums) {
            if (c == 0) {
                max = i;
            }
            if (max == i) c++;
            else (c--);
        }
        return max;
    }
};