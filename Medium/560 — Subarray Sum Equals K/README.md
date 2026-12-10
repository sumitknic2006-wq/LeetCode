# LeetCode 560 — Subarray Sum Equals K

## Problem Statement

Given an array of integers `nums` and an integer `k`, return the total number of continuous subarrays whose sum equals `k`.

A subarray is a contiguous, non-empty part of an array.

## Example 1

**Input:**
```cpp
nums = [1, 1, 1]
k = 2
```

**Output:**
```cpp
2
```

**Explanation:**

There are two subarrays whose sum equals 2:

- `[1, 1]` at indices 0 to 1.
- `[1, 1]` at indices 1 to 2.

## Example 2

**Input:**
```cpp
nums = [1, 2, 3]
k = 3
```

**Output:**
```cpp
2
```

**Explanation:**

The two subarrays are `[1, 2]` and `[3]`.

## Approach: Prefix Sum

We use a prefix sum array to calculate subarray sums efficiently.

### Step 1: Build Prefix Sum

Calculate the cumulative sum of elements.

`prefix[i] = prefix[i-1] + nums[i]`

### Step 2: Check Subarray Sums

For every ending index `i`:

- First check whether `prefix[i] == k`. This handles subarrays starting at index 0.
- Then check all previous prefix sums using:

`prefix[i] - prefix[j] == k`

If the condition is true, increment the count.

### Step 3: Return the Count

After checking all possible subarrays, return the total count.

## C++ Solution

```cpp
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        int count = 0;
        vector<int> prefix(n);

        prefix[0] = nums[0];
        for(int i = 1;i<n;i++)
        {
            prefix[i] = prefix[i-1]+nums[i];
        }

        for(int i = 0;i<n;i++)
        {
            if(prefix[i] == k)
            {
                count++;
            }

            for(int j = 0;j<i;j++)
            {
                if(prefix[i]-prefix[j] == k)
                {
                    count++;
                }
            }
        }
        return count;
    }
};
```

## Dry Run

**Input:**
```cpp
nums = [1, 2, 3]
k = 3
```

Prefix Sum:
```cpp
prefix = [1, 3, 6]
```

| i | j | Calculation | Result |
|---|---|---|---|
| 0 | — | `prefix[0]` | 1 |
| 1 | — | `prefix[1]` | 3 |
| 1 | 0 | `3 - 1` | 2 |
| 2 | — | `prefix[2]` | 6 |
| 2 | 0 | `6 - 1` | 5 |
| 2 | 1 | `6 - 3` | 3 |

Matching subarrays:
- `[1, 2]`
- `[3]`

**Final Output:**
```cpp
2
```

## Complexity Analysis

- **Time Complexity:** `O(n²)` — We build the prefix array in `O(n)` and check possible subarrays using nested loops.
- **Space Complexity:** `O(n)` — The prefix sum array stores `n` elements.

## Key Takeaways

- Prefix Sum helps calculate subarray sums efficiently.
- Use `prefix[i] - prefix[j]` to calculate the sum from index `j+1` to `i`.
- Handle subarrays starting at index 0 separately.
- Negative numbers are also supported by this approach.
- Prefix Sum combined with a Hash Map can optimize this problem to `O(n)` time.

## LeetCode Details

- **Problem:** 560. Subarray Sum Equals K
- **Difficulty:** Medium
- **Topics:** Array, Hash Table, Prefix Sum