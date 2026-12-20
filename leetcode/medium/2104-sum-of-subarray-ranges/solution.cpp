class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long range_sum = 0;
        for (int i = 0; i < nums.size(); i++) {
            int maxi_ele = nums[i];
            int mini_ele = nums[i];
            for (int j = i; j < nums.size(); j++) {
                if(nums[j]>maxi_ele){
                    maxi_ele=max(nums[j],maxi_ele);
                }
                if(nums[j]<mini_ele){
                    mini_ele=min(nums[j],mini_ele);
                }
                range_sum += maxi_ele - mini_ele;
            }
        }
        return range_sum;
    }
};