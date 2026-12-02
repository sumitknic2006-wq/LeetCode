# LeetCode 2104 — Sum of Subarray Ranges

## Problem Statement

You are given an integer array `nums`.

The range of a subarray is the difference between its maximum and minimum elements.

Return the sum of the ranges of all possible non-empty subarrays.

**Formula:**

\[
Range = Maximum - Minimum
\]

## Example

**Input:**
```cpp
nums = [1, 2, 3]
```

**Output:**
```cpp
4
```

**Explanation:**

All possible subarrays and their ranges:

| Subarray | Minimum | Maximum | Range |
|---|---:|---:|---:|
| `[1]` | 1 | 1 | 0 |
| `[1,2]` | 1 | 2 | 1 |
| `[1,2,3]` | 1 | 3 | 2 |
| `[2]` | 2 | 2 | 0 |
| `[2,3]` | 2 | 3 | 1 |
| `[3]` | 3 | 3 | 0 |

Total sum:

`0 + 1 + 2 + 0 + 1 + 0 = 4`

## Approach — Brute Force + Running Minimum and Maximum

We use nested loops to generate all possible subarrays.

Instead of calculating the minimum and maximum separately for every subarray, we maintain two variables:

- `mini`: Stores the minimum element of the current subarray.
- `maxi`: Stores the maximum element of the current subarray.

Whenever we extend the subarray by one element, we update these variables and calculate the current range.

### Algorithm

1. Initialize `sum = 0`.
2. Traverse the array using the outer loop to select the starting index `i`.
3. Initialize `mini` and `maxi` with `nums[i]`.
4. Use the inner loop to extend the subarray from `i` to `n - 1`.
5. Update the minimum using `min(mini, nums[j])`.
6. Update the maximum using `max(maxi, nums[j])`.
7. Calculate the current range:

   `maxi - mini`

8. Add the range to `sum`.
9. Return `sum`.

## C++ Solution

```cpp
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;

        for(int i=0;i<n;i++)
        {
            int mini = nums[i];
            int maxi = nums[i];
            for(int j = i;j<n;j++)
            {
                mini = min(mini,nums[j]);
                maxi = max(maxi,nums[j]); 
                sum += (long long)maxi-mini;
            }
        }
        return sum;
    }
};
```

## Dry Run

**Input:**
```cpp
nums = [1, 2, 3]
```

| i | j | Current Element | mini | maxi | Added Range | sum |
|---|---|---:|---:|---:|---:|---:|
| 0 | 0 | 1 | 1 | 1 | 0 | 0 |
| 0 | 1 | 2 | 1 | 2 | 1 | 1 |
| 0 | 2 | 3 | 1 | 3 | 2 | 3 |
| 1 | 1 | 2 | 2 | 2 | 0 | 3 |
| 1 | 2 | 3 | 2 | 3 | 1 | 4 |
| 2 | 2 | 3 | 3 | 3 | 0 | 4 |

**Output:**
```cpp
4
```

## Why Use `long long`?

The total sum of all subarray ranges can exceed the capacity of a 32-bit integer.

Therefore, we use `long long` for the answer to avoid integer overflow.

## Complexity Analysis

**Time Complexity: O(n²)**

The outer loop runs `n` times, and the inner loop explores all remaining elements.

We update the minimum and maximum in constant time for every iteration.

**Space Complexity: O(1)**

We use only a few variables (`sum`, `mini`, `maxi`, `i`, and `j`). No additional data structure is required.

## Key Takeaway

This problem demonstrates how to generate all possible subarrays efficiently while maintaining the running minimum and maximum.

Instead of recalculating the minimum and maximum from scratch for every subarray, we update them whenever a new element is included.

This reduces the brute-force approach to O(n²) time and O(1) extra space.

## Problem Details

- **LeetCode Number:** 2104
- **Problem Name:** Sum of Subarray Ranges
- **Difficulty:** Medium
- **Topics:** Array, Stack, Monotonic Stack