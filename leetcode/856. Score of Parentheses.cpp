class Solution {
public:
    int scoreOfParentheses(string s) {
        stack<int>st;
        st.push(0);
        for(char ch:s)
        {
            if(ch=='(')
            {
                st.push(0);
            }
            
            else
            {
                int val = st.top();
                st.pop();
                int ans = (val==0)?1:2*val;
                st.top()+=ans;
            }
        }
        return st.top();
    }
};