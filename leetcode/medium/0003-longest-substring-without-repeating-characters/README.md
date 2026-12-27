# Longest Substring Without Repeating Characters

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a string `s`, find the length of the **longest** **substring** without duplicate characters.

 

Original
C++
 **Example 1:** 

```
Input: s = "abcabcbb"
Output: 3
Explanation: The answer is "abc", with the length of 3. Note that "bca" and "cab" are also correct answers.

```

 **Example 2:** 

```
Input: s = "bbbbb"
Output: 1
Explanation: The answer is "b", with the length of 1.

```

 **Example 3:** 

```
Input: s = "pwwkew"
Output: 3
Explanation: The answer is "wke", with the length of 3.
Notice that the answer must be a substring, "pwke" is a subsequence and not a substring.

```

 

 **Constraints:** 

- `0 <= s.length <= 105`
- `s` consists of English letters, digits, symbols and spaces.

## Solution

**Language:** C++  
**Runtime:** 63 ms (beats 47.46%)  
**Memory:** 19.3 MB (beats 53.78%)  
**Submitted:** 2026-12-27T15:27:00.035Z  

```cpp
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
```

---

[View on LeetCode](https://leetcode.com/problems/longest-substring-without-repeating-characters/)