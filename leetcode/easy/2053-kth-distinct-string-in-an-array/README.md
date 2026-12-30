# Kth Distinct String in an Array

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

A **distinct string** is a string that is present only **once** in an array.

Given an array of strings `arr`, and an integer `k`, return *the* `kth` ***distinct string** present in* `arr`. If there are **fewer** than `k` distinct strings, return *an **empty string*** `""`.

Note that the strings are considered in the **order in which they appear** in the array.

 

Original
C++
 **Example 1:** 

```
Input: arr = ["d","b","c","b","c","a"], k = 2
Output: "a"
Explanation:
The only distinct strings in arr are "d" and "a".
"d" appears 1st, so it is the 1st distinct string.
"a" appears 2nd, so it is the 2nd distinct string.
Since k == 2, "a" is returned. 

```

 **Example 2:** 

```
Input: arr = ["aaa","aa","a"], k = 1
Output: "aaa"
Explanation:
All strings in arr are distinct, so the 1st string "aaa" is returned.

```

 **Example 3:** 

```
Input: arr = ["a","b","a"], k = 3
Output: ""
Explanation:
The only distinct string is "b". Since there are fewer than 3 distinct strings, we return an empty string "".

```

 

 **Constraints:** 

- `1 <= k <= arr.length <= 1000`
- `1 <= arr[i].length <= 5`
- `arr[i]` consists of lowercase English letters.

## Solution

**Language:** C++  
**Runtime:** 23 ms (beats 13.44%)  
**Memory:** 20.2 MB (beats 5.38%)  
**Submitted:** 2026-12-30T06:00:42.293Z  

```cpp
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int>mp;
        for (int i = 0; i < arr.size(); i++) {
            mp[arr[i]]++;
        }
        set<string> unique_string;
        for (auto &i : mp) {
            if (i.second == 1) {
                unique_string.insert(i.first);
            }
        }
        int m = unique_string.size();
        if (m < k) {
            return "";
        }
        int c=0;
        for (int i = 0; i < arr.size(); i++) {
            if (unique_string.find(arr[i])!=unique_string.end()){
                c++;
                if(c==k){
                    return arr[i];
                }
            }
            else{
                continue;
            }
        }
        return "";
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/kth-distinct-string-in-an-array/)