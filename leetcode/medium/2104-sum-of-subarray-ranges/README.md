# Sum of Subarray Ranges

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an integer array `nums`. The **range** of a subarray of `nums` is the difference between the largest and smallest element in the subarray.

Return *the **sum of all** subarray ranges of* `nums` *.* 

A subarray is a contiguous **non-empty** sequence of elements within an array.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,2,3]
Output: 4
Explanation: The 6 subarrays of nums are the following:
[1], range = largest - smallest = 1 - 1 = 0 
[2], range = 2 - 2 = 0
[3], range = 3 - 3 = 0
[1,2], range = 2 - 1 = 1
[2,3], range = 3 - 2 = 1
[1,2,3], range = 3 - 1 = 2
So the sum of all ranges is 0 + 0 + 0 + 1 + 1 + 2 = 4.
```

 **Example 2:** 

```
Input: nums = [1,3,3]
Output: 4
Explanation: The 6 subarrays of nums are the following:
[1], range = largest - smallest = 1 - 1 = 0
[3], range = 3 - 3 = 0
[3], range = 3 - 3 = 0
[1,3], range = 3 - 1 = 2
[3,3], range = 3 - 3 = 0
[1,3,3], range = 3 - 1 = 2
So the sum of all ranges is 0 + 0 + 0 + 2 + 0 + 2 = 4.

```

 **Example 3:** 

```
Input: nums = [4,-2,-3,4,1]
Output: 59
Explanation: The sum of all subarray ranges of nums is 59.

```

 

 **Constraints:** 

- `1 <= nums.length <= 1000`
- `-109 <= nums[i] <= 109`

 

 **Follow-up:** Could you find a solution with `O(n)` time complexity?

## Solution

**Language:** C++  
**Runtime:** 16 ms (beats 19.95%)  
**Memory:** 13.8 MB (beats 97.67%)  
**Submitted:** 2026-12-20T15:22:07.101Z  

```cpp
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
```

---

[View on LeetCode](https://leetcode.com/problems/sum-of-subarray-ranges/)