# LeetCode 907 — Sum of Subarray Minimums

## Problem Statement

Given an array of integers `arr`, find the sum of the minimum values of every possible non-empty subarray.

Since the answer can be very large, return it modulo `10^9 + 7`.

## Example

**Input:**
```cpp
arr = [3, 1, 2, 4]
```

**Output:**
```cpp
17
```

**Explanation:**

All possible subarrays and their minimum values:

| Subarray | Minimum |
|---|---:|
| `[3]` | 3 |
| `[3,1]` | 1 |
| `[3,1,2]` | 1 |
| `[3,1,2,4]` | 1 |
| `[1]` | 1 |
| `[1,2]` | 1 |
| `[1,2,4]` | 1 |
| `[2]` | 2 |
| `[2,4]` | 2 |
| `[4]` | 4 |

Total:

`3 + 1 + 1 + 1 + 1 + 1 + 1 + 2 + 2 + 4 = 17`

## Approach — Monotonic Stack + Contribution Technique

Instead of generating every subarray and finding its minimum separately, we calculate how many subarrays consider each element as their minimum.

For every element `arr[i]`, we find:

1. Previous Smaller Element (PSE): Nearest strictly smaller element on the left.
2. Next Smaller or Equal Element (NSE): Nearest smaller or equal element on the right.

We use a monotonic stack to find both boundaries efficiently.

### Contribution Formula

The number of possible starting positions is:

\[
LeftCount=i-left[i]
\]

The number of possible ending positions is:

\[
RightCount=right[i]-i
\]

The contribution of each element is:

\[
Contribution=arr[i]\times LeftCount\times RightCount
\]

Finally, add all contributions modulo `10^9 + 7`.

## Algorithm

1. Initialize `left` and `right` arrays to store boundary indices.
2. Use a monotonic stack to calculate Previous Smaller Element:
   - Traverse from left to right.
   - Pop while `arr[st.top()] >= arr[i]`.
   - Store `-1` if the stack is empty; otherwise store `st.top()`.
3. Clear the stack.
4. Calculate Next Smaller or Equal Element:
   - Traverse from right to left.
   - Pop while `arr[st.top()] > arr[i]`.
   - Store `n` if the stack is empty; otherwise store `st.top()`.
5. Calculate the left and right counts for every element.
6. Multiply the element by its left and right counts to calculate its contribution.
7. Add each contribution using modulo `10^9 + 7`.
8. Return the final sum.

## C++ Solution

```cpp
class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        long long sum = 0;
        int mod = 1e9 + 7;

        vector<int> left(n), right(n);
        stack<int> st;

        // Previous Smaller Element
        for(int i = 0;i<n;i++)
        {
            while(!st.empty() && arr[st.top()] >= arr[i])
            {
                st.pop();
            }

            if(st.empty())
                left[i] = -1;
            else
                left[i] = st.top();

            st.push(i);
        }

        while(!st.empty())
            st.pop();

        // Next Smaller Element
        for(int i = n-1;i>=0;i--)
        {
            while(!st.empty() && arr[st.top()] > arr[i])
            {
                st.pop();
            }

            if(st.empty())
                right[i] = n;
            else
                right[i] = st.top();

            st.push(i);
        }

        // Calculate contribution
        for(int i = 0;i<n;i++)
        {
            long long leftCount = i - left[i];
            long long rightCount = right[i] - i;

            sum = (sum + arr[i] * leftCount % mod * rightCount % mod) % mod;
        }

        return sum;
    }
};
```

## Dry Run

**Input:**
```cpp
arr = [3, 1, 2, 4]
```

### Previous Smaller Element

```cpp
left = [-1, -1, 1, 2]
```

### Next Smaller or Equal Element

```cpp
right = [1, 4, 4, 4]
```

### Contribution Calculation

| i | arr[i] | Left Count | Right Count | Contribution |
|---:|---:|---:|---:|---:|
| 0 | 3 | 1 | 1 | 3 |
| 1 | 1 | 2 | 3 | 6 |
| 2 | 2 | 1 | 2 | 4 |
| 3 | 4 | 1 | 1 | 4 |

**Final Answer:**

\[
3+6+4+4=17
\]

## Why Different Comparisons Are Used?

For Previous Smaller Element:

```cpp
arr[st.top()] >= arr[i]
```

For Next Smaller Element:

```cpp
arr[st.top()] > arr[i]
```

This asymmetric comparison handles duplicate values correctly.

It ensures that when equal minimum elements exist, a subarray is assigned to only one of them instead of being counted multiple times.

## Complexity Analysis

**Time Complexity: O(n)**

- Previous Smaller Element traversal: O(n).
- Next Smaller Element traversal: O(n).
- Contribution calculation: O(n).

Each index is pushed and popped from the stack at most once in each traversal.

**Space Complexity: O(n)**

We use two boundary arrays (`left` and `right`) and a stack that can contain up to `n` indices.

## Key Takeaway

This problem demonstrates the Monotonic Stack and Contribution Technique.

Instead of calculating the minimum of every subarray separately, we determine how many subarrays use each element as their minimum.

The key formula is:

\[
arr[i]\times(i-left[i])\times(right[i]-i)
\]

This converts a brute-force subarray problem into an efficient linear-time solution.

## Problem Details

- **LeetCode Number:** 907
- **Problem Name:** Sum of Subarray Minimums
- **Difficulty:** Medium
- **Topics:** Array, Stack, Monotonic Stack, Dynamic Programming