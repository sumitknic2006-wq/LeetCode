# LeetCode 1759 — Count Number of Homogenous Substrings

## Problem Statement

Given a string `s`, return the number of homogeneous substrings of `s`.

A substring is homogeneous if all of its characters are identical.

Since the answer can be very large, return it modulo `10^9 + 7`.

## Example

**Input:**
```cpp
s = "abbcccaa"
```

**Output:**
```cpp
13
```

**Explanation:**

The homogeneous substrings are:

- `"a"` → 1
- `"b"`, `"b"`, `"bb"` → 3
- `"c"`, `"c"`, `"c"`, `"cc"`, `"cc"`, `"ccc"` → 6
- `"a"`, `"a"`, `"aa"` → 3

Total:

`1 + 3 + 6 + 3 = 13`

## Approach — Consecutive Counting

We maintain two variables:

- `count`: Tracks the length of the current consecutive sequence of identical characters.
- `ans`: Stores the total number of homogeneous substrings.

### Algorithm

1. Initialize `count = 0` and `ans = 0`.
2. Traverse the string from index `0` to `n - 1`.
3. If the current character is the same as the previous character, increment `count`.
4. Otherwise, reset `count` to `1`, indicating a new sequence.
5. Add `count` to `ans` and take modulo `10^9 + 7`.
6. Return `ans`.

Each `count` represents the number of homogeneous substrings ending at the current index.

## C++ Solution

```cpp
class Solution {
public:
    int countHomogenous(string s) {
        int n = s.size();
        int count = 0; // lagatar kitne same character hai.
        int ans = 0; // unique character and contiguous substring ko store karta hai.
        int mod = 1e9+7; // agar answer bahut bada ho jata hai. to ans ko isse modulo kar dete hai.

        for(int i = 0;i<n;i++)
        {
            if((i>0) && s[i-1] == s[i])
            {
                count++;
            }
            else{
                // New character mile to count wapas se 1 kar de.
                count = 1;
            }
            ans = (ans+count)%mod;
        }

        return ans;
    }
};
```

## Dry Run

**Input:**
```cpp
s = "abbcccaa"
```

| i | Character | count | ans |
|---|---|---:|---:|
| 0 | a | 1 | 1 |
| 1 | b | 1 | 2 |
| 2 | b | 2 | 4 |
| 3 | c | 1 | 5 |
| 4 | c | 2 | 7 |
| 5 | c | 3 | 10 |
| 6 | a | 1 | 11 |
| 7 | a | 2 | 13 |

**Output:**
```cpp
13
```

## Complexity Analysis

**Time Complexity: O(n)**

The string is traversed exactly once. Every iteration performs constant-time operations.

**Space Complexity: O(1)**

Only a few integer variables are used, regardless of the input string size.

## Key Takeaway

Instead of generating all substrings, we count how many homogeneous substrings end at each index.

If the current consecutive sequence has length `k`, then exactly `k` homogeneous substrings end at the current position.

This technique avoids unnecessary substring generation and provides an efficient linear-time solution.

## Problem Details

- **LeetCode Number:** 1759
- **Problem Name:** Count Number of Homogenous Substrings
- **Difficulty:** Medium
- **Topics:** String, Counting, Dynamic Programming, Math