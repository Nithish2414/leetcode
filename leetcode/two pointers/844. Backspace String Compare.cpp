class Solution {
public:
    bool backspaceCompare(string s, string t) {

        for(int i=0;i<s.length();)
        {
            if(i>0 && s[i]=='#')
            {
                s.erase(i-1,2);
                i--;
            }
            else if(i==0 && s[i]=='#')
            {
                s.erase(i,1);
            }
            else
            {
                i++;
            }

        }

        for(int i=0;i<t.length();)
        {
            if(i>0 && t[i]=='#')
            {
                t.erase(i-1,2);
                i--;
            }
            else if(i==0 && t[i]=='#')
            {
                t.erase(i,1);
            }
            else
            {
                i++;
            }

        }

        return s==t;
    }
};