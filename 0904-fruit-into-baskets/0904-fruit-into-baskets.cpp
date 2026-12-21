class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int count = 0;
        int n = fruits.size();
        map<int, int>mp;
        int l = 0;
        for(int r = 0;r<n;r++)
        {
            mp[fruits[r]]++;
            while(mp.size()>2)
            {
                mp[fruits[l]]--;
                if(mp[fruits[l]]==0)mp.erase(fruits[l]);
                l++;
            }
            count = max(count, r-l+1);
        }
        return count;
    }
};