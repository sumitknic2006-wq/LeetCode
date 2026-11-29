#include<iostream>
using namespace std;
class Solution {
public:
    int countHomogenous(string s) {
        int n = s.size();
        int count = 0; // lagatar kitne same character hai.
        int ans = 0; // unique character and contiguous substring ko store karta hai.
        int mod = 1e9+7; // agar answer bahut bada ho jata hai. to ans ko isse modulo kar dete hai.

        for(int i = 0;i<n;i++)
        {
            if((i>0) && s[i-1] == s[i])
            {
                count++;
            }
            else{
                // New character mile to count wapas se 1 kar de.
                count = 1;
            }
            ans = (ans+count)%mod;
        }

        return ans;
    }
};