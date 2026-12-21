class Solution {
public:
    bool check(map<int, int>&mp1, map<int, int>&mp2)
    {
        for(auto it:mp2)
        {
            if(mp1.find(it.first)==mp1.end())return false;
            if(mp1[it.first]<it.second)return false;
        }
        return true;
    }
    string minWindow(string s, string t) {
    int ans =  INT_MAX;
    int st = -1,end = -1;
    int n =s.size();int l = 0;
    map<int, int>mp1, mp2;
    for(auto it:t)
    {
        mp2[it-'A']++;
    }
    for(int r = 0;r<n;r++)
    {
        mp1[s[r]-'A']++;
        while(check(mp1, mp2))
        {
            mp1[s[l]-'A']--;
            if(ans> (r-l+1))
            {
                ans = r-l+1;
                st = l;
                end = r;
            }
            l++;
        }
    }  
    if(ans == INT_MAX)return "";
    return s.substr(st, ans);
    }
};