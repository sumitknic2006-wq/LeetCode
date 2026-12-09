#include <iostream>
using namespace std;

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