# Count Pairs That Form a Complete Day I

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer array `hours` representing times in **hours**, return an integer denoting the number of pairs `i`, `j` where `i < j` and `hours[i] + hours[j]` forms a **complete day**.

A **complete day** is defined as a time duration that is an **exact** **multiple** of 24 hours.

For example, 1 day is 24 hours, 2 days is 48 hours, 3 days is 72 hours, and so on.

 

Original
C++
 **Example 1:** 

 **Input:** hours = [12,12,30,24,24]

 **Output:** 2

 **Explanation:** 

The pairs of indices that form a complete day are `(0, 1)` and `(3, 4)`.

 **Example 2:** 

 **Input:** hours = [72,48,24,3]

 **Output:** 3

 **Explanation:** 

The pairs of indices that form a complete day are `(0, 1)`, `(0, 2)`, and `(1, 2)`.

 

 **Constraints:** 

- `1 <= hours.length <= 100`
- `1 <= hours[i] <= 109`

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 23.9 MB (beats 48.43%)  
**Submitted:** 2026-12-26T16:27:16.631Z  

```cpp
class Solution {
public:
    int countCompleteDayPairs(vector<int>& hours) {
        int count_day = 0;
        for (int i = 0; i < hours.size(); i++) {
            for (int j = i + 1; j < hours.size(); j++) {
                int day = hours[i] + hours[j];
                if(day % 24 == 0) {
                    count_day++;
                }
            }
        }
        return count_day;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/count-pairs-that-form-a-complete-day-i/)