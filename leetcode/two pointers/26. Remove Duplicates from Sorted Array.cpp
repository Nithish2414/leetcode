class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        vector<int> ans;
        for(int i=0;i<nums.size();i++)
        {
            if(ans.empty()||ans.back()!=nums[i])
            {
                ans.push_back(nums[i]);
            }
        }

        for(int j=0;j<ans.size();j++)
        {
            nums[j]=ans[j];
        }

        return ans.size();
    }
};