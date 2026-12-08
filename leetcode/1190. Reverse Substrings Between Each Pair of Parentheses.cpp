class Solution {
public:
    string reverseParentheses(string s) {
        stack<string> st;
        string val = "";
        for(char ch:s)
        {
            if(ch=='(')
            {
                st.push(val);
                val="";
            }
            else if(ch==')')
            {
                reverse(val.begin(),val.end());
                val = st.top()+val;
                st.pop();
            }
            else
            {
                val+=ch;
            }
        }
        return val;
    }
};