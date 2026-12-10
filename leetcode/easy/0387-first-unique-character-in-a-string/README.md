# First Unique Character in a String

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a string `s`, find the  **first**  non-repeating character in it and return its index. If it  **does not**  exist, return `-1`.

 

Original
Java
 **Example 1:** 

 **Input:**  s = "leetcode"

 **Output:**  0

 **Explanation:** 

The character `'l'` at index 0 is the first character that does not occur at any other index.

 **Example 2:** 

 **Input:**  s = "loveleetcode"

 **Output:**  2

 **Example 3:** 

 **Input:**  s = "aabb"

 **Output:**  -1

 

 **Constraints:** 

- 1 <= s.length <= 105
- s consists of only lowercase English letters.

## Solution

**Language:** Java  
**Runtime:** 31 ms (beats 43.12%)  
**Memory:** 46.4 MB (beats 75.31%)  
**Submitted:** 2026-12-10T11:07:45.450Z  

```java
class Solution {
    public int firstUniqChar(String s) {
        Map<Character,Integer>mp=new HashMap<>();
        
        for(int i=0;i<s.length();i++){
            mp.put(s.charAt(i),mp.getOrDefault(s.charAt(i),0)+1);
        }
        Set<Character>st=new HashSet<>();
        for(Map.Entry<Character,Integer>entry : mp.entrySet()){
            if(entry.getValue()==1){
                st.add(entry.getKey());
            }
        }
        for(int i=0;i<s.length();i++){
            if(st.contains(s.charAt(i))){
                return i;
            }
        }
        return -1;
    }
}
```

---

[View on LeetCode](https://leetcode.com/problems/first-unique-character-in-a-string/)