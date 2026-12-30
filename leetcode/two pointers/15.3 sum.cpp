class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>>ans;
        int n = nums.size();
        if(n<3) return ans;

        sort(nums.begin(),nums.end());

        for(int i=0;i<n-2;i++)
        {
            if(nums[i]+nums[i+1]+nums[i+2]>0) break;

            if(nums[i]+nums[n-1]+nums[n-2]<0) continue;

            if(i>0 && nums[i]==nums[i-1]) continue;

            int left = i+1;
            int right = n-1;
            int target = -nums[i];
            while(left<right)
            {
                int twosum = nums[left]+nums[right];
                if(twosum == target)
                {
                    ans.push_back({nums[i],nums[left],nums[right]});
                    left++;
                    right--;

                    while(left<right && nums[left]==nums[left-1]) left++;
                    while(left<right && nums[right]==nums[right+1]) right--;
                }
                else if(twosum<target)
                {
                    left++;
                }
                else
                {
                    right--;
                }
            }
        }
        return ans;
    }
};