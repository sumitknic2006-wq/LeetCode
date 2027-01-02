class Solution {
public:
    int secondHighest(string s) {
        unordered_set<char> st;
        for(char ch : s)
        {
            if(isdigit(ch)) //check karta hai ki character '0' se '9' hai ya nahi.
            {
                st.insert(ch);
            }
        }

        if(st.size()<2)
        {
            return -1;
        }

        vector<char> v(st.begin(),st.end()); // st ke element ko vector me dale.
        sort(v.begin(),v.end());

        return v[v.size()-2]-'0'; // '0' use to char ko int me convert karta hai ascii value se kiyonki v ek charchater hai. return type integer.

    }
};