class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int prefix = 0;
        int suffix = 0;
        int ans = INT_MIN;
        for(int i=0;i<n;i++)
        {
            if(prefix<0) prefix = 0;
            if(suffix<0) suffix = 0;

            prefix += nums[i];
            suffix += nums[n-1-i];
            ans = max(ans,(max(prefix,suffix)));
        }

        return ans;
    }
};