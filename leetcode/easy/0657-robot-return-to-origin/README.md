# Robot Return to Origin

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

There is a robot starting at the position `(0, 0)`, the origin, on a 2D plane. Given a sequence of its moves, judge if this robot **ends up at** `(0, 0)` after it completes its moves.

You are given a string `moves` that represents the move sequence of the robot where `moves[i]` represents its `ith` move. Valid moves are `'R'` (right), `'L'` (left), `'U'` (up), and `'D'` (down).

Return `true` *if the robot returns to the origin after it finishes all of its moves, or* `false` *otherwise*.

 **Note** : The way that the robot is "facing" is irrelevant. `'R'` will always make the robot move to the right once, `'L'` will always make it move left, etc. Also, assume that the magnitude of the robot's movement is the same for each move.

 

Original
C++
 **Example 1:** 

```
Input: moves = "UD"
Output: true
Explanation: The robot moves up once, and then down once. All moves have the same magnitude, so it ended up at the origin where it started. Therefore, we return true.

```

 **Example 2:** 

```
Input: moves = "LL"
Output: false
Explanation: The robot moves left twice. It ends up two "moves" to the left of the origin. We return false because it is not at the origin at the end of its moves.

```

 

 **Constraints:** 

- `1 <= moves.length <= 2 * 104`
- `moves` only contains the characters `'U'`, `'D'`, `'L'` and `'R'`.

## Solution

**Language:** C++  
**Runtime:** 3 ms (beats 43.87%)  
**Memory:** 10.2 MB (beats 63.00%)  
**Submitted:** 2026-12-17T11:19:06.349Z  

```cpp
class Solution {
public:
    bool judgeCircle(string moves) {
        map<char,int>mp;
        for(int i=0;i<moves.size();i++){
            if(moves[i]=='L'){
                mp[0]++;
            }
            else if(moves[i]=='D'){
                mp[1]++;
            }
            else if(moves[i]=='U'){
                mp[2]++;
            }
            else if(moves[i]=='R'){
                mp[3]++;
            }
        }
        if(mp[0]==mp[3] && mp[2]==mp[1]){
            return true;
        }
        return false;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/robot-return-to-origin/)