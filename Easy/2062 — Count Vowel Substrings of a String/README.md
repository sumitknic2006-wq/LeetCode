# LeetCode 2062 — Count Vowel Substrings of a String

## Problem Statement

Given a string `word`, return the number of vowel substrings in the string.

A vowel substring is a substring that:

- Contains only vowels (`a`, `e`, `i`, `o`, `u`).
- Contains all five vowels at least once.

## Example 1

**Input:**
```cpp
word = "aeiouu"
```

**Output:**
```cpp
2
```

**Explanation:**

The valid substrings are:

- `"aeiou"`
- `"aeiouu"`

Both substrings contain all five vowels and no consonants.

## Example 2

**Input:**
```cpp
word = "unicornarihan"
```

**Output:**
```cpp
0
```

**Explanation:**

There is no substring that contains all five vowels without including a consonant.

## Approach — Brute Force + Hash Set

We use nested loops to generate substrings starting from each index and an `unordered_set` to track the unique vowels present in the current substring.

### Algorithm

1. Traverse the string using the outer loop to select a starting index `i`.
2. Create an empty `unordered_set<char>` named `seen`.
3. Use the inner loop to extend the substring from index `i`.
4. If a consonant is encountered, break the inner loop because a valid vowel substring cannot contain consonants.
5. Insert the current vowel into `seen`.
6. If `seen.size() == 5`, all five vowels are present, so increment `ans`.
7. Return `ans`.

## C++ Solution

```cpp
class Solution {
public:
    bool isVowel(char c) {
        return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
    }

    int countVowelSubstrings(string word) {
        int ans = 0, n = word.size();
        for (int i = 0; i < n; ++i) {
            unordered_set<char> seen;
            for (int j = i; j < n; ++j) {
                if (!isVowel(word[j]) break; // Consonant par break
                seen.insert(word[j]);
                if (seen.size() == 5) ans++;
            }
        }
        return ans;
    }
};
```

## Dry Run

**Input:**
```cpp
word = "aeiouu"
```

| i | j | Character | Unique Vowels | ans |
|---|---|---|---|---:|
| 0 | 0 | a | `{a}` | 0 |
| 0 | 1 | e | `{a,e}` | 0 |
| 0 | 2 | i | `{a,e,i}` | 0 |
| 0 | 3 | o | `{a,e,i,o}` | 0 |
| 0 | 4 | u | `{a,e,i,o,u}` | 1 |
| 0 | 5 | u | `{a,e,i,o,u}` | 2 |

**Output:**
```cpp
2
```

## Why `unordered_set`?

We only need to track the presence of distinct vowels, not their frequencies.

For example, in `"aeiouu"`, the second `u` does not increase the set size because `u` already exists.

When the set contains five unique vowels, all vowels are present in the current substring.

## Early Termination

If a consonant is encountered, we immediately stop exploring that starting index.

```cpp
if (!isVowel(word[j])) break;
```

A consonant makes the current substring invalid, and every longer substring from the same starting index would also contain that consonant.

This avoids unnecessary iterations.

## Complexity Analysis

**Time Complexity: O(n²)**

In the worst case, when the string contains only vowels, the nested loops explore all possible substrings. Set operations involve at most five distinct vowels, so their cost is effectively constant.

**Space Complexity: O(1)**

The `unordered_set` can contain at most five distinct vowels. Therefore, its size is bounded independently of the input length.

## Key Takeaway

This problem demonstrates how nested loops, hash sets, and early termination can efficiently solve substring-counting problems.

Instead of generating every possible substring of the string, we stop as soon as a consonant makes further exploration invalid and use a hash set to track the presence of all required vowels.

## Problem Details

- **LeetCode Number:** 2062
- **Problem Name:** Count Vowel Substrings of a String
- **Difficulty:** Easy
- **Topics:** String, Hash Table, Enumeration