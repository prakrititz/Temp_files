class Solution {
public:
    int findMin(vector<int>& nums) {
        int ans = INT_MAX;
        int n = nums.size();
        int r = n-1, l = 0;
        while(l<=r){
            int m = (l+r)/2;
            if(nums[m]>=nums[l])
            {
                ans = min(ans, nums[l]);l = m+1;
            }
            else{
                ans = min(ans, nums[m]);r = m-1;
            }
        }
        return ans;
    }
};