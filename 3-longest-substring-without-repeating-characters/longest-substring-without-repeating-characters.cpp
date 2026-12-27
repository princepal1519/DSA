class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        map<char, int> mp;
        int start_idx = 0;
        int long_substr = 0;
        for (int i = 0; i < s.length(); i++) {
            if (mp.find(s[i])!=mp.end()) {
                long_substr = max(long_substr, i - start_idx);
                start_idx = max(start_idx, mp[s[i]] + 1);
                mp[s[i]] = i;
            } else {
                mp[s[i]] = i;
            }
            long_substr = max(long_substr, i - start_idx + 1);
        }
        return long_substr;
    }
};