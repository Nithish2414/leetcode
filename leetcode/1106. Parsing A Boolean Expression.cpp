class Solution {
public:
    bool parseBoolExpr(string expression) {
        stack<char> st;
        for(char ch:expression)
        {
            if(ch==',')
            {
                continue;
            }

            else if(ch==')')
            {
                int tr = 0;
                int fa = 0;
                while(!st.empty() && st.top()!='(')
                {
                    if(st.top()=='t')
                    {
                        tr++;
                        st.pop();
                    }
                    else if(st.top()=='f')
                    {
                        fa++;
                        st.pop();
                    }
                }
                st.pop();
                
                char op = st.top();
                st.pop();
                if(op=='&')
                {
                    st.push(fa==0?'t':'f');
                }
                else if(op=='|')
                {
                    st.push(tr==0?'f':'t');
                }
                else if(op=='!')
                {
                    st.push(fa>0?'t':'f');
                }
            }

            else
            {
                st.push(ch);
            }
        }
        return st.top()=='t';
    }
};