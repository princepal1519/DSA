# While Loop

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a number **n**, print all numbers from 0 to n in increasing order in a single line using a while loop.

 **Examples:** 

```
Input: n = 3
Output: 0 1 2 3
Explanation: Numbers from 0 to 3 in increasing order are 0 1 2 3.
``` ```
Input: n = 5
Output: 0 1 2 3 4 5
Explanation: Numbers from 0 to 5 in increasing order are 0 1 2 3 4 5.
```

## Solution

**Language:** Java  
**Runtime:** 0.1 s  
**Memory:** N/A  
**Submitted:** 2026-12-30T06:24:56.752Z  

```java
import java.util.Scanner;

class GFG {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();
        
        int i=0;
        while(i<=n){
            System.out.print(i);
            System.out.print(" ");
            
            i++;
        }
        
    }
}

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/while-loop/1)