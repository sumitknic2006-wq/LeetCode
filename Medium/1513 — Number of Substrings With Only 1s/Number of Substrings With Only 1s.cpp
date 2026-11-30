#include<iostream>
using namespace std;
class Solution {
public:
    int numSub(string s) {
        int count = 0;
        int ans = 0;
        int mod = 1e9+7;

        for(int i = 0;i<s.size();i++)
        {
            if(s[i] == '1')
            {
                count++;
            }
            else{
                count = 0;
            }

            ans = (count+ans)%mod;
        }  
        return ans;
    }
};