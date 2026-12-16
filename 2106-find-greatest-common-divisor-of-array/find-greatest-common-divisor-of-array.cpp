class Solution {
public:
    int findGCD(vector<int>& nums) {
        sort(nums.begin(),nums.end());

        int n = nums.size()-1;

        int smallest = nums[0];
        int largest = nums[n];

        for(int i = smallest;i>=2;i--)
        {
            if(smallest%i == 0 && largest%i == 0)
            {
                return i;
            }
        }

        return 1;
    }
};