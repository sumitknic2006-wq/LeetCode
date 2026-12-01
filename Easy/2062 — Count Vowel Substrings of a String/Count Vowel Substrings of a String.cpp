#include <iostream>
#include <unordered_set>
using namespace std;
class Solution {
public:
    bool isVowel(char c) {
        return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
    }

    int countVowelSubstrings(string word) {
        int ans = 0, n = word.size();
        for (int i = 0; i < n; ++i) {
            unordered_set<char> seen;
            for (int j = i; j < n; ++j) {
                if (!isVowel(word[j])) break; // Consonant par break
                seen.insert(word[j]);
                if (seen.size() == 5) ans++;
            }
        }
        return ans;
    }
};