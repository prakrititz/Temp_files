class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int st = -1;
        int l = 0; int r = nums.size()-1;
        while(l<=r)
        {
            int m = (l+r)/2;
            if(nums[m]>=target)
            {
                st = m;
                r = m-1;
            }else{
                l = m+1;
            }
        }
        int end = -1;
        l = 0, r = nums.size()-1;
        while(l<=r)
        {
            int m = (l+r)/2;
            if(nums[m]<=target)
            {
                end = m;
                l = m+1;
            }
            else{
                r = m-1;
            }
        }
        if(st!=-1  && nums[st]==target)return {st, end};
        else return {-1, -1};
    }
};