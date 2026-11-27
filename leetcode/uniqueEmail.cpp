class Solution {
public:
    int numUniqueEmails(vector<string>& emails) {
        set<string> uniqueEmails;
        for(string email : emails)
        {
            int at = email.find('@');
            string local = email.substr(0,at);
            string domain = email.substr(at+1);
            int plus = local.find('+');
            if (plus != string::npos)
            {
                local = local.substr(0, plus);
            }
            string cleanlocal = "";
            for(char ch : local)
            {
                if(ch!='.')
                {
                    cleanlocal+=ch;
                }
            }
            string actualemail = cleanlocal+'@'+domain;
            uniqueEmails.insert(actualemail);
        }
        return uniqueEmails.size();
    }
};