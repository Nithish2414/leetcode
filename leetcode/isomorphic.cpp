class Solution {
public:
    bool isIsomorphic(string s, string t) {
        char mstST[256]={};
        char mstTS[256]={};
        if(s.length()!=t.length())
        {
            return false;
        }
        for(int i=0;i<s.length();i++)
        {
            char a = s[i];
            char b = t[i];

            if(mstST[a]!=0 && mstST[a]!=b)
            {
                return false;
            }

            if(mstTS[b]!=0 && mstTS[b]!=a)
            {
                return false;
            }

            mstST[a]=b;
            mstTS[b]=a;
        }
        return true;
    }
};