class Solution {
public:
    int secondHighest(string s) {
        int first = -1, second = -1;

        for(char ch : s)
        {
            if(ch >= '0' && ch <= '9')
            {
                int digit = ch - '0'; // character ko integer digit me convert

                if(digit>first)
                {
                    second = first;
                    first = digit;
                }
                else if(digit<first && digit>second)
                {
                    second = digit;
                }
            }
        }
        return second;
    }
};