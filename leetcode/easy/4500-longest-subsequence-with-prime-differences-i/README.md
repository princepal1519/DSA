# Q1. Longest Subsequence With Prime Differences I

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given an integer array `nums`.

A **subsequence** of `nums` is called **good** if the difference between the **indices** of every pair of **adjacent** elements in the subsequence is a **prime number**.

In other words, if a subsequence is `[nums[i1], nums[i2],..., nums[ik]]`, where `i1 < i2 <... < ik`, then `ij - ij-1` must be prime for every `2 <= j <= k`.

A subsequence consisting of a single element is always considered good.

Return the length of the **longest good subsequence** of `nums`.

 

Original
C++
 **Example 1:** 

 **Input:** nums = [5,20,11]

 **Output:** 2

 **Explanation:** 

- One of the longest good subsequences of `nums` is `[5, 11]`.
- The selected elements are at indices 0 and 2.
- The difference between their indices is `2 - 0 = 2`, which is prime.
- Thus, the answer is 2.

 **Example 2:** 

 **Input:** nums = [12,5,10,13,15,6]

 **Output:** 3

 **Explanation:** 

- One of the longest good subsequences of `nums` is `[12, 13, 6]`.
- The selected elements are at indices 0, 3, and 5.
- The differences between adjacent indices are `3 - 0 = 3` and `5 - 3 = 2`, both of which are prime.
- Thus, the answer is 3.

 

 **Constraints:** 

- `2 <= nums.length <= 100`
- `1 <= nums[i] <= 100`

## Solution

**Language:** C++  
**Runtime:** 52 ms (beats 5.23%)  
**Memory:** 48.5 MB (beats 5.11%)  
**Submitted:** 2026-12-19T12:44:26.291Z  

```cpp
class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int long_se=0;
        for (int i = 0; i < nums.size(); i++) {
            int long_seq=0;
            vector<int>v;
            v.push_back(nums[i]);
            int old_index=i;
            for (int j = i + 1; j < nums.size(); j++){
                int index=j-old_index;
                if(index<=1){
                    continue;
                }
                else{
                    int temp=index;
                    int c=0;
                    for(int i=1;i<index;i++){
                        if(temp%i==0){
                            c++;
                        }
                    }
                    if(c==1){
                        v.push_back(nums[j]);
                        old_index=j;
                    }
                }
            }
            int k=v.size();
            long_se=max(long_se,k);
        }
        return long_se;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/longest-subsequence-with-prime-differences-i/)