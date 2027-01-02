class Solution {
public:
    void sortZeroOneTwo(vector<int>& nums) {
        int n = nums.size();
        int mid = 0;
        int right = n-1;
        int left = 0;
        while(mid<=right)
        {
            if(nums[mid] == 0)
            {
                swap(nums[mid],nums[left]);
                left++;
                mid++;
            }
            else if(nums[mid] == 1)
            {
                mid ++;
            }
            else
            {
                swap(nums[mid],nums[right]);
                right--;
            }
        }
    }
};