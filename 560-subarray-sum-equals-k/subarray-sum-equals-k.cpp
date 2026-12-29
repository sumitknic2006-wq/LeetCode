class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
         unordered_map<int, int> mp;
        mp[0] = 1; // Base case: 0 sum ek baar pehle se exist karta hai
        
        int prefixSum = 0;
        int count = 0;
        
        for (int num : nums) {
            prefixSum += num;
            
            int needed = prefixSum - k;
            if (mp.count(needed)) {
                count += mp[needed];
            }
            
            mp[prefixSum]++;
        }
        
        return count;
        
    }
};