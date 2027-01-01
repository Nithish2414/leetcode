class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        unordered_map<int,int>freq;
        int n = nums.size();
        for(int i:nums)
        {
            freq[i]++;
        }

        vector<int> ans;
        for(auto it: freq)
        {
            if(it.second > n/3)
            {
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};