class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = (int)nums.size();
        std::vector<int> updated = nums;
        while (k--) {            
            for (int i = 0; i < n; i++) {
                int change = 0;
                if (i > 0) {
                    if (nums[i] > nums[i - 1]) {
                        change++;
                    }
                }
                if (i < n - 1) {
                    if (nums[i] <= nums[i + 1]) {
                        change--;
                    }
                }

                updated[i] = nums[i] + change;
            }

            nums = updated;
        }
        return nums;
    }
};