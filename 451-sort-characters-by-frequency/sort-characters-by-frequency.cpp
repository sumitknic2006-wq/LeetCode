class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int> mp;

        for(char ch : s)
        {
            mp[ch]++;
        }

        // 2. Move pairs into a vector so we can sort them
        vector<pair<char, int>> freqVec(mp.begin(), mp.end());

        // 3. Sort in decreasing order of frequency
        sort(freqVec.begin(), freqVec.end(), [](const pair<char, int>& a, const pair<char, int>& b) {
            return a.second > b.second;
        });

         // 4. Construct the final string
        string ans = "";
        for (auto& p : freqVec) {
            ans.append(p.second, p.first);
        }
        return ans;
    }
};