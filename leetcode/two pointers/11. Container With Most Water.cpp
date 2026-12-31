class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int left = 0;
        int right = n-1;
        int cap = 0;

        while(left<right)
        {
            int heights = min(height[left],height[right]);
            int width = right-left;
            int val = heights*width;
            cap = max(cap,val);
            if(height[left] < height[right])
            {
                left++;
            }
            else
            {
                right--;
            }
        }

        return cap;
    }
};