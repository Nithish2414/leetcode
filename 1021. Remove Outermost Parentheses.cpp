class Solution {
public:
    string removeOuterParentheses(string s) {
        int count = 0;
        string ans = "";
        for(char ch:s)
        {
            if(ch=='(')
            {
                if(count>0)
                {
                    ans+=ch;
                }
                count++;
            }
            else if(ch==')')
            {
                count--;
                if(count>0)
                {
                    ans+=ch;
                }
            }
        }
        return ans;
    }
};

//using the stack 

class Solution {
public:
    string removeOuterParentheses(string s) {
        stack<char>st;
        string ans = "";
        for(char ch : s)
        {
            if(ch == '(')
            {
                // If stack is not empty, add '(' to answer.
                if(!st.empty())
                {
                    ans+=ch;
                }
                // Push '(' into stack.
                st.push(ch);
            }
            else
            {
                // If stack size is greater than 1, add ')' to answer.
                if(st.size()>1)
                {
                    ans+=ch;
                }

                // Pop the matching '('.
                st.pop();
            }
        }
        return ans;
    }
};