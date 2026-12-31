class Solution {
public:
    int maximum69Number (int num) {
        string s = to_string(num);
        int mx = num;

        for(int i = 0;i<s.size();i++)
        {
            if(s[i] == '6')
            {
                s[i] = '9';
                mx = max(mx,stoi(s)); //convrt string ko integer me use in -> stoi()
                s[i] = '6';
            }
        }
        return mx;
    }
};