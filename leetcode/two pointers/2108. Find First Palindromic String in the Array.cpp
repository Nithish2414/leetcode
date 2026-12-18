class Solution {
public:
    string firstPalindrome(vector<string>& words) {
        for(string st:words)
        {
            int left = 0;
            int right = st.length()-1;
            bool palin = true;
            while(left<right)
            {
                if(st[left]!=st[right])
                {
                    palin = false;
                    break;
                }
                left++;
                right--;
            }
            if(palin)
            {
                return st;
            }
        }
        return "";
    }
};