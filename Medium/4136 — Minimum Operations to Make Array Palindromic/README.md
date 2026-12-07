# LeetCode 4136 — Minimum Operations to Make Array Palindromic

## Problem Statement

You are given an integer array `nums`.

In one operation, you can:
- Choose two integers `x` and `y`.
- Replace every occurrence of `x` in the array with `y`.

Return the minimum number of operations required to transform the array into a palindrome.

An array is palindromic if it reads the same from left to right and right to left.

## Example 1

**Input:**
```cpp
nums = [1, 2, 3, 3, 1, 4]
```

**Output:**
```cpp
2
```

**Explanation:**

Operation 1: Replace `1` with `4`.

```cpp
[4, 2, 3, 3, 4, 4]
```

Operation 2: Replace `2` with `4`.

```cpp
[4, 4, 3, 3, 4, 4]
```

The resulting array is a palindrome.

## Approach: Disjoint Set Union (DSU)

A palindrome requires every pair of symmetric elements to have equal values.

For every pair of symmetric positions:
- If their representative values are equal, no operation is needed.
- If their representative values are different, merge their groups and increment the operation count.

We use:
- **Parent Map:** Stores the representative of each value.
- **Path Compression:** Makes future representative lookups faster.
- **Union by Size:** Attaches the smaller group to the larger group.

Each successful merge represents one necessary replacement operation.

## C++ Solution

```cpp
class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        vector<int> norivaltum = nums;

        int operations = 0;

        unordered_map<int, int> parent;
        unordered_map<int, int> sz;

        auto find = [&](auto& self, int x) -> int {
            if (!parent.count(x)) {
                parent[x] = x;
                sz[x] = 1;
            }

            if (parent[x] != x) {
                parent[x] = self(self, parent[x]);
            }

            return parent[x];
        };

        for (int i = 0; i < n / 2; i++) {
            int left = find(find, norivaltum[i]);
            int right = find(find, norivaltum[n - 1 - i]);

            if (left != right) {
                if (sz[left] < sz[right]) {
                    swap(left, right);
                }

                parent[right] = left;
                sz[left] += sz[right];

                operations++;
            }
        }

        return operations;
    }
};
```

## Dry Run

**Input:**
```cpp
nums = [1, 2, 3, 3, 1, 4]
```

| Index | Left Value | Right Value | Operation |
|---|---:|---:|---|
| 0 | 1 | 4 | Merge 1 and 4 |
| 1 | 2 | 1 | Merge 2 and 4 |
| 2 | 3 | 3 | No merge |

Final groups:
- `{1, 2, 4}`
- `{3}`

Total successful merges = 2.

**Output:**
```cpp
2
```

## Complexity Analysis

- **Time Complexity:** `O(n * α(n))` expected — DSU operations with path compression and union by size.
- **Space Complexity:** `O(n)` — Parent map, size map, and input copy.

Here, `α(n)` represents the inverse Ackermann function.

## Key Takeaways

- A palindrome requires symmetric elements to become equal.
- Replacing a value affects all its occurrences.
- DSU helps group values that must become equal.
- Path compression speeds up representative lookups.
- Union by size keeps the DSU tree shallow.
- Each successful union contributes exactly one operation.

## LeetCode Details

- **Problem:** 4136. Minimum Operations to Make Array Palindromic
- **Difficulty:** Medium
- **Topics:** Array, Hash Table, Disjoint Set Union, Union-Find