# LeetCode 496 — Next Greater Element I

## Problem Statement

You are given two arrays `nums1` and `nums2`, where `nums1` is a subset of `nums2`.

For each element in `nums1`, find the next greater element in `nums2`.

The next greater element of an element `x` is the first element greater than `x` that appears to its right in `nums2`.

If no such element exists, return `-1`.

## Example 1

**Input:**
```cpp
nums1 = [4, 1, 2]
nums2 = [1, 3, 4, 2]
```

**Output:**
```cpp
[-1, 3, -1]
```

**Explanation:**

- For `4`, there is no greater element to its right, so the answer is `-1`.
- For `1`, the next greater element is `3`.
- For `2`, there is no greater element to its right, so the answer is `-1`.

## Approach — Brute Force

We use two nested loops to find the next greater element for each value in `nums1`.

### Variables

- `n`: Size of `nums1`.
- `m`: Size of `nums2`.
- `ans`: Stores the next greater element for each element of `nums1`.
- `present`: Indicates whether the current element of `nums1` has been found in `nums2`.

### Algorithm

1. Initialize the answer vector with `-1`.
2. Traverse `nums1` using the outer loop.
3. For every element, traverse `nums2` using the inner loop.
4. When the current element of `nums2` matches `nums1[i]`, set `present = true`.
5. Once the element is found, check whether the current element of `nums2` is greater than `nums1[i]`.
6. If a greater element is found, store it in `ans[i]` and break the inner loop.
7. If no greater element exists, the answer remains `-1`.
8. Return the answer vector.

## C++ Solution

```cpp
class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();

        vector<int> ans(n,-1);

        for(int i = 0;i<n;i++)
        {
            bool present = false;
            for(int j = 0;j<m;j++)
            {
                if(nums1[i] == nums2[j])
                {
                    present = true;
                }

                if(present && nums2[j]>nums1[i])
                {
                    ans[i] = nums2[j];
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
nums1 = [4, 1, 2]
nums2 = [1, 3, 4, 2]
```

| nums1[i] | Search result | Answer |
|---:|---|---:|
| 4 | No greater element after 4 | -1 |
| 1 | First greater element is 3 | 3 |
| 2 | No greater element after 2 | -1 |

**Output:**
```cpp
[-1, 3, -1]
```

## Complexity Analysis

**Time Complexity: O(n × m)**

- The outer loop traverses `nums1`, which contains `n` elements.
- For each element, the inner loop may traverse all `m` elements of `nums2`.

Therefore, the worst-case time complexity is O(n × m).

**Space Complexity: O(n)**

The answer vector stores `n` elements. Apart from the output vector, the algorithm uses O(1) extra space.

## Key Takeaway

This problem demonstrates how nested loops can be used to find the next greater element by searching to the right of each target element.

The important condition is that the next greater element must be the first greater element on the right, not just any greater element.

An optimized solution can use a Monotonic Stack and Hash Map to precompute the next greater element for every value in `nums2`.

## Problem Details

- **LeetCode Number:** 496
- **Problem Name:** Next Greater Element I
- **Difficulty:** Easy
- **Topics:** Array, Hash Table, Stack, Monotonic Stack