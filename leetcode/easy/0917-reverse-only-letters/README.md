# Reverse Only Letters

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a string `s`, reverse the string according to the following rules:

- All the characters that are not English letters remain in the same position.
- All the English letters (lowercase or uppercase) should be reversed.

Return `s` *after reversing it*.

 

Original
C++
 **Example 1:** 

```
Input: s = "ab-cd"
Output: "dc-ba"

```

 **Example 2:** 

```
Input: s = "a-bC-dEf-ghIj"
Output: "j-Ih-gfE-dCba"

```

 **Example 3:** 

```
Input: s = "Test1ng-Leet=code-Q!"
Output: "Qedo1ct-eeLg=ntse-T!"

```

 

 **Constraints:** 

- `1 <= s.length <= 100`
- `s` consists of characters with ASCII values in the range `[33, 122]`.
- `s` does not contain `'\"'` or `'\\'`.

## Solution

**Language:** C++  
**Runtime:** 0 ms  
**Memory:** 8 MB  
**Submitted:** 2026-12-29T16:37:55.645Z  

```cpp
class Solution {
public:
    string reverseOnlyLetters(string s) {
        int n=s.length();
        int p=0;
        int q=n-1;
        for(int i=0;i<=n/2+1;i++){
            if(isalpha(s[p]) && isalpha(s[q])){
                swap(s[p],s[q]);
                p++;
                q--;
            }
            else if(isalpha(s[p]) && !isalpha(s[q])){
                q--;
            }
            else if(!isalpha(s[p]) && isalpha(s[q])){
                p++;
            }
        }
        return s; 
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/reverse-only-letters/)