class Solution {
public:
    bool isVowel(char c)
    {
        return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'; 
    }
    int maxVowels(string s, int k) {
        int currentVowels = 0;

        // paheli window(0 to k-1) ke vowel count kar liye
        for(int i = 0;i<k;i++)
        {
            if(isVowel(s[i]))
            {
                currentVowels++;
            }
        }

        int maxVowel = currentVowels;
        if(maxVowel == k)
        {
            return k;
        }

        // window ko slide karo
        for(int i = k;i<s.size();i++)
        {
            // new character vowel hai.
            if(isVowel(s[i]))
            {
                currentVowels++;
            }

            // bhar jane wale character vowel hai.
            if(isVowel(s[i-k]))
            {
                currentVowels--;
            }

            // count maxvowel in sustring
            maxVowel = max(currentVowels,maxVowel);
            if(maxVowel == k)
            {
                return k;
            }
        }
        return maxVowel;
    }
};