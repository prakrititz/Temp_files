class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        vector<int>freq(26,0);
        int ans = 0;
        int i = 0;
        int max_count = 0;
        for(int j = 0;j<n;j++)
        {
            freq[s[j]-'A']++;
            max_count =0;
            for(int i = 0;i<26;i++)max_count = max(max_count, freq[i]);
            while(j-i+1-max_count>k)
            {
                freq[s[i]-'A']--;
                i++;
            }
            ans = max(ans, j-i+1);
        }
        return ans;
    }
};