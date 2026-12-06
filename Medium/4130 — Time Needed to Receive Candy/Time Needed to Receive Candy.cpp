#include <iostream>
using namespace std;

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