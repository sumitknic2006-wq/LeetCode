#include<iostream>
using namespace std;

class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        long long sum = 0;
        int mod = 1e9 + 7;

        vector<int> left(n), right(n);
        stack<int> st;

        // Previous Smaller Element
        for(int i = 0;i<n;i++)
        {
            while(!st.empty() && arr[st.top()] >= arr[i])
            {
                st.pop();
            }

            if(st.empty())
                left[i] = -1;
            else
                left[i] = st.top();

            st.push(i);
        }

        while(!st.empty())
            st.pop();

        // Next Smaller Element
        for(int i = n-1;i>=0;i--)
        {
            while(!st.empty() && arr[st.top()] > arr[i])
            {
                st.pop();
            }

            if(st.empty())
                right[i] = n;
            else
                right[i] = st.top();

            st.push(i);
        }

        // Calculate contribution
        for(int i = 0;i<n;i++)
        {
            long long leftCount = i - left[i];
            long long rightCount = right[i] - i;

            sum = (sum + arr[i] * leftCount % mod * rightCount % mod) % mod;
        }

        return sum;
    }
};