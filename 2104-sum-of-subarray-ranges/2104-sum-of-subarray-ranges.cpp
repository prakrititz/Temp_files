class Solution {
public:
    long long subArrayRanges(vector<int>& arr) {
        long long ans = 0;
        stack<int>st;
        vector<int>r(arr.size(), arr.size());
        vector<int>l(arr.size(), -1);
        for(int i = arr.size()-1;i>=0;i--)
        {
            while(!st.empty() && arr[st.top()]>=arr[i])st.pop();
            if(!st.empty())r[i] = st.top();
            st.push(i);
        }
        while(!st.empty())st.pop();
        for(int i = 0;i<arr.size();i++)
        {
            while(!st.empty() && arr[st.top()]>arr[i])st.pop();
            if(!st.empty())l[i]= st.top();
            st.push(i);
        }

        stack<int>st2;
        vector<int>r2(arr.size(), arr.size());
        vector<int>l2(arr.size(), -1);
        for(int i = arr.size()-1;i>=0;i--)
        {
            while(!st2.empty() && arr[st2.top()]<=arr[i])st2.pop();
            if(!st2.empty())r2[i] = st2.top();
            st2.push(i);
        }
        while(!st2.empty())st2.pop();
        for(int i = 0;i<arr.size();i++)
        {
            while(!st2.empty() && arr[st2.top()]<arr[i])st2.pop();
            if(!st2.empty())l2[i]= st2.top();
            st2.push(i);
        }
        for(int i =0;i<arr.size();i++)
        {
            ans += arr[i] * ((long long)( (r2[i]-i)* (i-l2[i]))-((long long)(r[i]-i) * (i-l[i])));
        }
        return ans;
    }
};