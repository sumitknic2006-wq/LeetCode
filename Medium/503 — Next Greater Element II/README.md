# LeetCode 503 — Next Greater Element II

## Problem Statement

Given a circular integer array `nums`, return the next greater number for every element.

The next greater number of a number `x` is the first number greater than `x` as we traverse the array circularly.

If it does not exist, return `-1` for that number.

## Example

**Input:**
```cpp
nums = [1, 2, 1]
```

**Output:**
```cpp
[2, -1, 2]
```

**Explanation:**
- For the first `1`, the next greater element is `2`.
- For `2`, no greater element exists, so the answer is `-1`.
- For the last `1`, we circularly traverse to the beginning and find `2`.

## Approach: Brute Force

We use two nested loops to find the next greater element for every position.

1. The outer loop selects the current element.
2. The inner loop checks the next elements.
3. We use `(i + j) % n` to handle circular indexing.
4. If a greater element is found, store it and break the inner loop.
5. If no greater element is found, the answer remains `-1`.

## C++ Solution

```cpp
class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();

        vector<int> ans(n,-1);

        for(int i = 0;i<n;i++)
        {
            for(int j = 1;j<n;j++)
            {
                int Nextindex = (i+j)%n;
                if(nums[Nextindex]>nums[i])
                {
                    ans[i] = nums[Nextindex];
                    break;
                }
            }
        }
        return ans;
    }
};
```

## Dry Run

**Input:**
```cpp
nums = [1, 2, 1]
```

Initially:
```cpp
ans = [-1, -1, -1]
```

| Index | Current Element | Next Greater Element |
|---|---:|---:|
| 0 | 1 | 2 |
| 1 | 2 | -1 |
| 2 | 1 | 2 |

**Final Output:**
```cpp
[2, -1, 2]
```

## Complexity Analysis

- **Time Complexity:** `O(n²)` — For every element, we may check up to `n-1` elements.
- **Auxiliary Space Complexity:** `O(1)` — Only a constant amount of extra variables is used.
- **Output Space Complexity:** `O(n)` — The answer vector stores `n` elements.

## Key Takeaways

- Understand how circular arrays work.
- Use the modulo operator `%` for circular indexing.
- Start checking from `j = 1` to avoid comparing an element with itself.
- Use `break` after finding the first greater element.

## LeetCode Details

- **Problem:** 503. Next Greater Element II
- **Difficulty:** Medium
- **Topics:** Array, Stack, Monotonic Stack

## Optimization Note

This brute-force solution is correct. It can be optimized to `O(n)` using a **Monotonic Stack** and traversing the circular array virtually twice.