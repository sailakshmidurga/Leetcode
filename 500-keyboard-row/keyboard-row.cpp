class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        int n = words.size();
        vector<string>ans;
        string f = "qwertyuiop";
        string s = "asdfghjkl";
        string t = "zxcvbnm";
        for(int i = 0;i<n;i++)
        {
            string w = words[i];
            bool first = true;
            bool second = true;
            bool third = true;
            for(char c:w)
            {
                c = tolower(c);
                if(find(f.begin(),f.end(),c) == f.end())
                {
                    first = false;
                }
                if(find(s.begin(),s.end(),c) == s.end())
                {
                    second = false;
                }
                if(find(t.begin(),t.end(),c) == t.end())
                {
                   third = false;
                }
            }
            if(first || second || third)
            {
                ans.push_back(w);
            }
        }
        return ans;
    }
};