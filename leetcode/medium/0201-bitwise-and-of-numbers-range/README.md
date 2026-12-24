# Bitwise AND of Numbers Range

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given two integers `left` and `right` that represent the range `[left, right]`, return *the bitwise AND of all numbers in this range, inclusive*.

 

Original
C++
 **Example 1:** 

```
Input: left = 5, right = 7
Output: 4

```

 **Example 2:** 

```
Input: left = 0, right = 0
Output: 0

```

 **Example 3:** 

```
Input: left = 1, right = 2147483647
Output: 0

```

 

 **Constraints:** 

- `0 <= left <= right <= 231 - 1`

## Solution

**Language:** C++  
**Runtime:** 7 ms (beats 24.21%)  
**Memory:** 11 MB (beats 74.21%)  
**Submitted:** 2026-12-24T13:04:52.822Z  

```cpp
class Solution {
public:
    int rangeBitwiseAnd(int left, int right) {
        while(left<right){
            right=right & (right-1);
        }
        return right;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/bitwise-and-of-numbers-range/)