class Solution {
public:
    int right(vector<int>& nums) {
        int cant = 0;
        while (nums[0] != nums.back()) {
            nums[nums.size() - 2] =
                nums[nums.size() - 2] + nums[nums.size() - 1];
            nums.pop_back();
            cant++;
        }
        return cant;
    }
    int calculate(vector<int>& nums) {
        if (nums[0] > nums.back()) {
            return right(nums);
        }
        reverse(nums.begin(), nums.end());
        int cant = right(nums);
        reverse(nums.begin(), nums.end());
        return cant;
    }
    bool palindrome(vector<int>& nums) {
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != nums[nums.size() - 1 - i])
                return false;
        }
        return true;
    }
    int minimumOperations(vector<int>& nums) {
        int cant = 0;
        int left = 0;
        int right = nums.size()-1;
        int diff = (nums[left]-nums[right]);
        while (left < right) {
            if (diff == 0) {
                left++;
                right--;
                diff = (nums[left]-nums[right]);
            } else {
                if (diff<0) {
                    left++;
                    cant++;
                    diff += nums[left];
                } else if (diff > 0) {
                    right--;
                    cant++;
                    diff -= nums[right];
                }
            }
        }
        return cant;
    }
};