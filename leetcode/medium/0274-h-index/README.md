# H-Index

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array of integers `citations` where `citations[i]` is the number of citations a researcher received for their `ith` paper, return *the researcher's h-index*.

According to the definition of h-index on Wikipedia: The h-index is defined as the maximum value of `h` such that the given researcher has published at least `h` papers that have each been cited at least `h` times.

 

Original
C++
 **Example 1:** 

```
Input: citations = [3,0,6,1,5]
Output: 3
Explanation: [3,0,6,1,5] means the researcher has 5 papers in total and each of them had received 3, 0, 6, 1, 5 citations respectively.
Since the researcher has 3 papers with at least 3 citations each and the remaining two with no more than 3 citations each, their h-index is 3.

```

 **Example 2:** 

```
Input: citations = [1,3,1]
Output: 1

```

 

 **Constraints:** 

- `n == citations.length`
- `1 <= n <= 5000`
- `0 <= citations[i] <= 1000`

## Solution

**Language:** C++  
**Runtime:** 35 ms (beats 5.03%)  
**Memory:** 12.1 MB (beats 67.11%)  
**Submitted:** 2026-12-25T14:44:50.793Z  

```cpp
class Solution {
public:
    int hIndex(vector<int>& citations) {
        int max_h = 0;
        int h = 1;
        for (int i = 0; i < citations.size(); i++) {
            int cnt = 0;
            for (int j = 0; j < citations.size(); j++) {
                if (citations[j] >= h) {
                    cnt++;
                }
            }
            if (cnt >= h) {
                max_h = h;
                h++;
            }
        }
        return max_h;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/h-index/)