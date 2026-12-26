class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int currentSum = 0;
        int miniSize = INT_MAX;
        int left = 0;

        for(int right = 0;right<nums.size();right++)
        {
            currentSum += nums[right];

            while(currentSum >= target)
            {
                miniSize = min(miniSize,right-left+1);
                currentSum -= nums[left];
                left++;
            }
        }

        if(miniSize == INT_MAX)
        {
            return 0;
        }

        return miniSize;
    }
};