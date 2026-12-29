class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {

        int freq[26] = {};

        for(int ch : magazine)
        {
            freq[ch-'a']++;
        }

        for(int ch : ransomNote)
        {
            if(freq[ch-'a'] == 0)
            {
                return false;
            }

            freq[ch-'a']--;
        }
        return true;
    }
};