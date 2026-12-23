class Solution {
public:
    bool search(vector<int>& nums, int t) {
        int l = 0;
        int n = nums.size()-1;
        int r = n;
        while(l<=r)
        {
            int m = (l+r)/2;
            if(nums[m]==t)return true;
            while(r>m && nums[m]==nums[r])r--;
            while(l<m && nums[m]==nums[l])l++;
            if(nums[m]>=nums[l])
            {
                if(t<=nums[m] && t>=nums[l])r = m-1;
                else l = m+1;
            }
            else{
                if(t<=nums[r] && t>=nums[m])l = m+1;
                else r = m-1;
            }
        }
        return false;
    }
};