# Optimal Partition of String

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a string `s`, partition the string into one or more **substrings** such that the characters in each substring are **unique**. That is, no letter appears in a single substring more than **once**.

Return *the **minimum** number of substrings in such a partition.* 

Note that each character should belong to exactly one substring in a partition.

 

Original
C++
 **Example 1:** 

```
Input: s = "abacaba"
Output: 4
Explanation:
Two possible partitions are ("a","ba","cab","a") and ("ab","a","ca","ba").
It can be shown that 4 is the minimum number of substrings needed.

```

 **Example 2:** 

```
Input: s = "ssssss"
Output: 6
Explanation:
The only valid partition is ("s","s","s","s","s","s").

```

 

 **Constraints:** 

- `1 <= s.length <= 105`
- `s` consists of only English lowercase letters.

## Solution

**Language:** C++  
**Runtime:** 172 ms (beats 20.54%)  
**Memory:** 74.7 MB (beats 7.89%)  
**Submitted:** 2026-12-24T13:35:32.217Z  

```cpp
class Solution {
public:
    int partitionString(string s) {
        int count_sub = 0;
        set<char>str;
        for(int i = 0; i < s.length(); i++){
            if(str.find(s[i])!=str.end()){
                count_sub++;
                str.clear();
                str.insert(s[i]);
            }
            else{
                str.insert(s[i]);
            }
        }
        if(!(str.empty())){
            count_sub++;
        }
        return count_sub;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/optimal-partition-of-string/)