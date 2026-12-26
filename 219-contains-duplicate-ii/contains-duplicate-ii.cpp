class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_set<int> st;

        for(int i = 0;i<nums.size();i++)
        {
            // agar index k+1 se bad jata hai to purane element ko hat de
            if(i>k)
            {
                st.erase(nums[i-k-1]);
            }

            // check kare ki current element pahele se st me hai ya nahi
            if(st.count(nums[i]))
            {
                return true;
            }

            // current element ko add kare
            st.insert(nums[i]);

        }

        return false;
    }
};