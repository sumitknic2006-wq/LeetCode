# LeetCode 1513 — Number of Substrings With Only 1s

## Problem Statement

Given a binary string `s`, return the number of substrings that contain only `1`s.

Since the answer can be very large, return it modulo `10^9 + 7`.

## Example

**Input:**
```cpp
s = "0110111"
```

**Output:**
```cpp
9
```

**Explanation:**

There are:
- 5 substrings of length 1 containing only `1`s.
- 3 substrings of length 2 containing only `1`s.
- 1 substring of length 3 containing only `1`s.

Total:

`5 + 3 + 1 = 9`

## Approach — Consecutive Counting

We use two variables:

- `count`: Tracks the current consecutive sequence of `1`s.
- `ans`: Stores the total number of valid substrings.

### Algorithm

1. Initialize `count = 0` and `ans = 0`.
2. Traverse the string.
3. If the current character is `'1'`, increment `count`.
4. If the current character is `'0'`, reset `count = 0`.
5. Add `count` to `ans` using modulo `10^9 + 7`.
6. Return `ans`.

Every time we encounter a `1`, the current consecutive sequence contributes `count` new substrings ending at that index.

## C++ Solution

```cpp
class Solution {
public:
    int numSub(string s) {
        int count = 0;
        int ans = 0;
        int mod = 1e9+7;

        for(int i = 0;i<s.size();i++)
        {
            if(s[i] == '1')
            {
                count++;
            }
            else{
                count = 0;
            }

            ans = (count+ans)%mod;
        }  
        return ans;
    }
};
```

## Dry Run

**Input:**
```cpp
s = "0110111"
```

| i | Character | count | ans |
|---|---|---:|---:|
| 0 | 0 | 0 | 0 |
| 1 | 1 | 1 | 1 |
| 2 | 1 | 2 | 3 |
| 3 | 0 | 0 | 3 |
| 4 | 1 | 1 | 4 |
| 5 | 1 | 2 | 6 |
| 6 | 1 | 3 | 9 |

**Output:**
```cpp
9
```

## Mathematical Observation

A consecutive group of `1`s having length `k` contributes:

\[
\frac{k(k+1)}{2}
\]

For example, a group of three consecutive `1`s:

\[
\frac{3(3+1)}{2}=6
\]

Our solution calculates this contribution incrementally without generating individual substrings.

## Complexity Analysis

**Time Complexity: O(n)**

We traverse the string exactly once. Each iteration takes constant time.

**Space Complexity: O(1)**

We use only a few integer variables, regardless of the input size.

## Key Takeaway

Instead of generating every substring, track the consecutive count of `1`s and add it to the answer at each position.

A run of consecutive `1`s of length `k` contributes `k` substrings ending at its current position.

This counting pattern is useful for problems involving consecutive elements, contiguous sequences, and substring counting.

## Problem Details

- **LeetCode Number:** 1513
- **Problem Name:** Number of Substrings With Only 1s
- **Difficulty:** Medium
- **Topics:** String, Math, Counting