class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int> output(nums.begin(), nums.end());
        int n = nums.size();
        long long j = 0;
        while (j < k) {
            for (int i = 0; i < nums.size(); i++) {
                if (i < n - 1 && nums[i] <= nums[i + 1]) {
                    output[i] -= 1;
                }
                if (i > 0 && (nums[i] > nums[i - 1])) {
                    output[i] += 1;
                }
            }
            j++;
            nums = output;
        }
        return nums;
    }
};