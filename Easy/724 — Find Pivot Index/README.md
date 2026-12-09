# LeetCode 724 — Find Pivot Index

## Problem Statement

Given an array of integers `nums`, calculate the pivot index of this array.

The pivot index is the index where the sum of all the numbers strictly to the left of the index is equal to the sum of all the numbers strictly to the right.

If the index is on the left edge of the array, the left sum is considered 0. Similarly, if the index is on the right edge, the right sum is considered 0.

Return the leftmost pivot index. If no such index exists, return `-1`.

## Example 1

**Input:**
```cpp
nums = [1, 7, 3, 6, 5, 6]
```

**Output:**
```cpp
3
```

**Explanation:**

At index 3:
- Left Sum = 1 + 7 + 3 = 11
- Right Sum = 5 + 6 = 11

Both sums are equal.

## Approach: Prefix Sum

We use two variables:
- `total`: Stores the sum of all array elements.
- `leftSum`: Stores the sum of elements before the current index.

The right sum can be calculated using:

`rightSum = total - leftSum - nums[i]`

For every index:
1. Calculate the right sum.
2. Compare it with the left sum.
3. If both are equal, return the current index.
4. Otherwise, add the current element to `leftSum`.

## C++ Solution

```cpp
class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int total = 0;

        // total sum
        for(int i=0 ; i<nums.size() ; i++){
            total += nums[i];
        }

        // left sum
        int leftSum = 0;
        for(int i = 0;i<nums.size();i++){
            if(leftSum == total-leftSum-nums[i]){
                return i;
            }

            // current left sum
            leftSum += nums[i]; 
        }
        return -1;

    }
};
```

## Dry Run

**Input:**
```cpp
nums = [1, 7, 3, 6, 5, 6]
```

Total Sum = 28

| Index | Current Element | Left Sum | Right Sum |
|---|---:|---:|---:|
| 0 | 1 | 0 | 27 |
| 1 | 7 | 1 | 20 |
| 2 | 3 | 8 | 17 |
| 3 | 6 | 11 | 11 |

At index 3, both sums are equal.

**Output:**
```cpp
3
```

## Complexity Analysis

- **Time Complexity:** `O(n)` — The array is traversed twice.
- **Space Complexity:** `O(1)` — Only constant extra variables are used.

## Key Takeaways

- Understand the Prefix Sum pattern.
- Calculate total sum only once.
- Derive right sum using total sum and left sum.
- Do not include the current element in either side.
- Return immediately to get the leftmost pivot index.

## LeetCode Details

- **Problem:** 724. Find Pivot Index
- **Difficulty:** Easy
- **Topics:** Array, Prefix Sum