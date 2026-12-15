class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int totalsum = 0;

        // all array ka sum
        for(int i = 0;i<nums.size();i++)
        {
            totalsum += nums[i];
        }

        int leftsum = 0;
        // har index ko check kare
        for(int i = 0;i<nums.size();i++)
        {
            // rightsum
            int rightsum = totalsum-leftsum-nums[i];

            if(leftsum == rightsum)
            {
                return i; // leftmost index mil gaya
            }

            leftsum += nums[i]; // next index ke liye leftsum update
        }
        return -1;
    }
};