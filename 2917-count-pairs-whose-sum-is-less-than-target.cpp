class Solution {
public:

    int countPairs(vector<int>& nums, int target) {
        int counter = 0;
        for (vector<int>::iterator it = nums.begin(); it < nums.end(); it++) {
            for (vector<int>::iterator jt = it + 1; jt < nums.end(); jt++) {
                if (*it + *jt < target) {
                    counter++;
                }
            }
        }
        return counter;
    }
};