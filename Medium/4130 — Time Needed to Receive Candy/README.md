# LeetCode 4130 — Time Needed to Receive Candy

## Problem Statement

You are given two integers, `numAdults` and `numChildren`.

There are two queues:
- An adults' queue containing `numAdults` adults.
- A children's queue containing `numChildren` children followed by Bob.

Every 5 minutes, a bag containing 12 candies is distributed:
- 4 candies are allocated to adults.
- 8 candies are allocated to children.

If either queue has fewer people than its allocated share, the unused candies are transferred to the other queue.

Each person leaves the queue after receiving one candy.

Return the time in minutes when Bob receives his candy.

## Approach: Greedy Simulation

We simulate the candy distribution process every 5 minutes.

1. Initialize Bob's position as `numChildren + 1`.
2. Calculate the number of candies given to adults using `min(numAdults, 4)`.
3. Calculate the remaining candies allocated to children.
4. Check whether Bob's position is within the number of candies given to children.
5. If Bob receives a candy, return the current time.
6. Otherwise, update the remaining adults, Bob's position, and time.

## C++ Solution

```cpp
class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int bobPosition = numChildren + 1;
        int time = 0;

        while (true) {
            // Adults ko maximum 4 candies mil sakti hain
            int adultCandies = min(numAdults, 4);
            
            // Baaki bachi hui saari candies (12 me se) children ko milengi
            int childCandies = 12 - adultCandies;

            // Agar children ko milne wali candies Bob tak pahunch gayi
            if (bobPosition <= childCandies) {
                return time;
            }

            // Agle 5 minute ke liye values update karein
            numAdults -= adultCandies;
            bobPosition -= childCandies;
            time += 5;
        }
    }
};
```

## Example 1

**Input:**
```cpp
numAdults = 9;
numChildren = 15;
```

**Output:**
```cpp
5
```

**Explanation:**

At time 0:
- 4 adults receive candies.
- 8 children receive candies.
- Bob's position changes from 16 to 8.

At time 5:
- 4 adults receive candies.
- 8 children receive candies.
- Bob receives his candy.

Therefore, the answer is `5`.

## Example 2

**Input:**
```cpp
numAdults = 7;
numChildren = 3;
```

**Output:**
```cpp
0
```

**Explanation:**

Bob is at position 4. In the first distribution, 8 candies are available for the children's queue. Therefore, Bob receives his candy immediately.

## Complexity Analysis

- **Time Complexity:** `O(numAdults + numChildren)` — The loop simulates successive candy distributions.
- **Auxiliary Space Complexity:** `O(1)` — Only a constant number of variables are used.

## Key Takeaways

- Greedy simulation can solve problems involving repeated distribution.
- Use `min()` to handle limited availability.
- Update the remaining position after every distribution.
- Remember that the first distribution happens at time 0, not time 5.

## LeetCode Details

- **Problem:** 4130. Time Needed to Receive Candy
- **Difficulty:** Medium
- **Topics:** Simulation, Greedy