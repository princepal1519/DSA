# Determine the Winner of a Bowling Game

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given two **0-indexed** integer arrays `player1` and `player2`, representing the number of pins that player 1 and player 2 hit in a bowling game, respectively.

The bowling game consists of `n` turns, and the number of pins in each turn is exactly 10.

Assume a player hits `xi` pins in the ith turn. The value of the ith turn for the player is:

- `2xi` if the player hits 10 pins **in either (i - 1)th or (i - 2)th turn**.
- Otherwise, it is `xi`.

The **score** of the player is the sum of the values of their `n` turns.

Return

- 1 if the score of player 1 is more than the score of player 2,
- 2 if the score of player 2 is more than the score of player 1, and
- 0 in case of a draw.

 

Original
C++
 **Example 1:** 

 **Input:** player1 = [5,10,3,2], player2 = [6,5,7,3]

 **Output:** 1

 **Explanation:** 

The score of player 1 is 5 + 10 + 2 *3 + 2* 2 = 25.

The score of player 2 is 6 + 5 + 7 + 3 = 21.

 **Example 2:** 

 **Input:** player1 = [3,5,7,6], player2 = [8,10,10,2]

 **Output:** 2

 **Explanation:** 

The score of player 1 is 3 + 5 + 7 + 6 = 21.

The score of player 2 is 8 + 10 + 2 *10 + 2* 2 = 42.

 **Example 3:** 

 **Input:** player1 = [2,3], player2 = [4,1]

 **Output:** 0

 **Explanation:** 

The score of player1 is 2 + 3 = 5.

The score of player2 is 4 + 1 = 5.

 **Example 4:** 

 **Input:** player1 = [1,1,1,10,10,10,10], player2 = [10,10,10,10,1,1,1]

 **Output:** 2

 **Explanation:** 

The score of player1 is 1 + 1 + 1 + 10 + 2 *10 + 2* 10 + 2*10 = 73.

The score of player2 is 10 + 2 *10 + 2* 10 + 2 *10 + 2* 1 + 2*1 + 1 = 75.

 

 **Constraints:** 

- `n == player1.length == player2.length`
- `1 <= n <= 1000`
- `0 <= player1[i], player2[i] <= 10`

## Solution

**Language:** C++  
**Runtime:** 4 ms (beats 8.77%)  
**Memory:** 77 MB (beats 79.53%)  
**Submitted:** 2026-12-29T14:18:39.581Z  

```cpp
class Solution {
public:
    int isWinner(vector<int>& player1, vector<int>& player2) {
        int plyr1_score = 0;
        int plyr2_score = 0;
        int n = player1.size();
        for (int i = 0; i < n; i++) {
            if (i < 2) {
                if (i == 1 && player1[i - 1] == 10) {
                    plyr1_score += 2 * player1[i];
                } else {
                    plyr1_score += player1[i];
                }
                if (i == 1 && player2[i - 1] == 10) {
                    plyr2_score += 2 * player2[i];
                } else {
                    plyr2_score += player2[i];
                }
            }
            if (i >= 2) {
                if (player1[i - 1] == 10 || player1[i - 2] == 10) {
                    plyr1_score += 2 * player1[i];
                } else {
                    plyr1_score += player1[i];
                }
                if (player2[i - 1] == 10 || player2[i - 2] == 10) {
                    plyr2_score += 2 * player2[i];
                } else {
                    plyr2_score += player2[i];
                }
            }
        }
        if (plyr1_score > plyr2_score) {
            return 1;
        } else if (plyr2_score > plyr1_score) {
            return 2;
        }
        return 0;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/determine-the-winner-of-a-bowling-game/)