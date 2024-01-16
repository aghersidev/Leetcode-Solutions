class Solution {
public:
            int measure(vector<int>::iterator b, vector<int>::iterator e) {
                int length = 1;
                int diff = -1;
                for (;b<e-1;b++) {
                    if (*b - *(b+1) == diff) {
                        length++;
                    } else {
                    break;
                    }
                    diff = -diff;
                }
                if (length == 1) return -1;
                return length;
            }
    int alternatingSubarray(vector<int>& nums) {
        vector<int> lengths;
        for (int i=0; i<nums.size();i++) {
            int curr = measure(nums.begin()+i,nums.end());
            lengths.push_back(curr);
        }
        if (lengths.size() == 0) return -1;
        return *max_element(lengths.begin(),lengths.end());
    }
};