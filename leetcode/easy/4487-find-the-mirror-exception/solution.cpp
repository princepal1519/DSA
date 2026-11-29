class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int n = nums.size();
        if (n == 0)return -1;

        set<int> s(nums.begin(), nums.end());
        for (int i = 0; i < n; i++) {
            int temp = nums[i];
            int rev = 0;
            while (temp != 0) {
                int digit = temp % 10;
                rev = rev * 10 + digit;
                temp = temp / 10;
            }
            if (s.find(rev) != s.end())
                continue;
            else {
                return nums[i];
            }
        }
        return -1;
    }
};