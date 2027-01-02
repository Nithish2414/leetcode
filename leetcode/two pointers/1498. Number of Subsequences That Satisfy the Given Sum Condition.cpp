class Solution {
public:
    int numSubseq(vector<int>& nums, int target) {
        int n = nums.size();
        int left = 0;
        int right = n-1;
        int count = 0;
        sort(nums.begin(),nums.end());
        int MOD = 1e9 + 7;

        vector<int> power(n);
        power[0] = 1;

        for(int i = 1; i < n; i++) 
        {
            power[i] = (2LL * power[i-1]) % MOD;
        }

        while(left<=right)
        {
            int sum = nums[left] + nums[right];
            if(sum <= target)
            {
                count = (count + power[right-left])%MOD;
                left++;
            }
            else
            {
                right--;
            }
        }
        return count;
    }
};