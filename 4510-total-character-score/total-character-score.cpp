class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<int> limit(26,0);
        vector<int> freq(26,0);

        for(int i = 0;i<chars.size();i++)
        {
            limit[chars[i]-'a'] = limits[i];
        }

        int ans = 0;
        for(char ch:word)
            {
                int idx = ch-'a';

                freq[idx]++;

                if(freq[idx]<=limit[idx])
                {
                    ans++;
                }
            }
        return ans;
    }
};