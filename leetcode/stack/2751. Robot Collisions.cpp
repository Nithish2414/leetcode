class Solution {
public:
    vector<int> survivedRobotsHealths(vector<int>& positions, vector<int>& healths, string directions) {
        stack<int> st;
        int n = positions.size();
        vector<int> ids(n);
        iota(ids.begin(),ids.end(),0);

        auto compare=[&](int id1,int id2)
        {
            return positions[id1]<=positions[id2];
        };
        sort(ids.begin(),ids.end(),compare);

        for(int i:ids)
        {
            if(directions[i]=='R') st.push(i);

            else
            {
                while(!st.empty() &&  healths[i]!=0)
                {
                    if(healths[i]>healths[st.top()])
                    {
                        healths[i]--;
                        healths[st.top()]=0;
                        st.pop();
                    }
                    else if(healths[i]<healths[st.top()])
                    {
                        healths[i]=0;
                        healths[st.top()]--;
                    }
                    else
                    {
                        healths[i]=0;
                        healths[st.top()]=0;
                        st.pop();
                    }
                }
            }
        }
        vector<int>ans;
        for(int i:healths)
        {
            if(i!=0)
            {
                ans.push_back(i);
            }
        }
        return ans;

    }
};