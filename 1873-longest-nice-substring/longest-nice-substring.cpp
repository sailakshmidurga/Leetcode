class Solution {
public:
    bool isNice(string s)
    {
        unordered_set<char>st(s.begin(),s.end());
        for(char c:s)
        {
            if(st.find(tolower(c)) == st.end() || st.find(toupper(c)) == st.end())
            {
                return false;
            }
        }
        return true;
    }
    string longestNiceSubstring(string s) {
        int n = s.size();
        string res = "";
        for(int i = 0;i<n;i++)
        {
            for(int j = i;j<n;j++)
            {
                string sub = s.substr(i,j-i+1);
                if(isNice(sub) && sub.size() > res.size())
                {
                    res = sub;
                }
            }
        }
        return res;
    }
};