class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        // next_permutation(nums.begin(),nums.end());
        //  find i less than i+1
        int i = nums.size() - 2;
        while ( i >= 0 && nums.at(i) >= nums.at(i + 1))
            i--;
        if (i != -1) {
            // find j greater than i
            int j = nums.size() - 1;
            while (nums.at(i) >= nums.at(j) && j > 0)
                j--;
            // exchange
            int aux = nums.at(j);
            nums[j] = nums[i];
            nums[i] = aux;
            // mirror i+1 to end
        }
        reverse(nums.begin() + i + 1, nums.end());
    }
};