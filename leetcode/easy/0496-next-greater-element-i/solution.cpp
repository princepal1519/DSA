class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
         map<int, int> mp;
        for (int i = 0; i < nums2.size(); i++) {
            mp[nums2[i]] = i;
        }
        vector<int> output;
        for (int i = 0; i < nums1.size(); i++) {
            if (mp.find(nums1[i]) != mp.end()) {
                int ans = -1;
                int j = mp[nums1[i]];
                for (int k = j + 1; k < nums2.size(); k++) {
                    if (nums2[k] > nums1[i]) {
                        ans = nums2[k];
                        break;
                    }
                }
                output.push_back(ans);
            }
        }
        return output;
    }
};