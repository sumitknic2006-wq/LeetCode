# LeetCode 15 — 3Sum

## Problem Statement

Given an integer array `nums`, return all the triplets `[nums[i], nums[j], nums[k]]` such that:

- `i != j`
- `i != k`
- `j != k`
- `nums[i] + nums[j] + nums[k] == 0`

The solution must not contain duplicate triplets.

## Approach: Sorting + Two Pointers + Set

### 1. Handle Small Arrays
If the array contains fewer than 3 elements, return an empty vector.

### 2. Sort the Array
Sort the array so that we can efficiently use two pointers.

### 3. Fix the First Element
Run a loop and consider each element as the first element of the triplet.

### 4. Apply Two Pointers
- Initialize `left = i + 1`.
- Initialize `right = n - 1`.
- Calculate the sum of the three elements.

### 5. Check the Sum
- If `sum == 0`, insert the triplet into the set and increment `left`.
- If `sum < 0`, increment `left` to get a larger sum.
- If `sum > 0`, decrement `right` to get a smaller sum.

### 6. Remove Duplicates
Use `set<vector<int>>` to store only unique triplets.

Finally, convert the set into the answer vector.

## C++ Solution

```cpp
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        if(nums.size()<3)
        {
            return {};
        }

        sort(nums.begin(),nums.end());

        set<vector<int>> s;

        for(int i = 0;i<nums.size();i++)
        {
            int left = i+1, right = nums.size()-1;

            while(left<right)
            {
                int sum = nums[i]+nums[left]+nums[right];

                if(sum == 0)
                {
                    s.insert({nums[i],nums[left],nums[right]});
                    left++;
                }

                else if(sum<0)
                {
                    left++;
                }

                else{
                    right--;
                }
            }
        }
        vector<vector<int>> ans(s.begin(),s.end());
        return ans;
    }
};
```

## Example

**Input:**
```text
nums = [-1, 0, 1, 2, -1, -4]
```

**Sorted Array:**
```text
[-4, -1, -1, 0, 1, 2]
```

**Output:**
```text
[[-1, -1, 2], [-1, 0, 1]]
```

## Complexity Analysis

Let `n` be the number of elements and `U` be the number of unique triplets.

- Sorting: `O(n log n)`
- Two-pointer traversal: `O(n²)`
- Set insertion: `O(log U)` per insertion
- **Overall Time Complexity:** `O(n² log U)`
- **Space Complexity:** `O(U)` for storing unique triplets, excluding sorting stack.

## Key Concepts Learned

- Sorting
- Two Pointers
- Set and Duplicate Handling
- Array Traversal
- Optimizing Nested Loops

## Optimization

Instead of using a set, we can skip duplicate elements directly after sorting. This improves the time complexity to `O(n²)` and avoids the extra set storage.

**Related Pattern:** 2Sum → 3Sum → 4Sum