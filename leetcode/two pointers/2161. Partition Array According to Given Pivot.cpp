class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        int n = nums.size();
        int left = 0;
        int right = n-1;
        vector<int> result(n,pivot);
        for(int i=0,j=n-1 ; i<n ; i++,j--)
        {
            if(nums[i]<pivot)
            {
                result[left] = nums[i];
                left++;
            }
            if(nums[j]>pivot)
            {
                result[right] = nums[j];
                right--;
            }
        }

        return result;
    }
};