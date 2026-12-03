class Solution {
public:
    char findTheDifference(string s, string t) {
        int n = s.size();
        int m = t.size();
        char res = 0;
        for(int i = 0;i<n;i++)
        {
            res ^= s[i];
        }
        for(int i = 0;i<m;i++)
        {
            res ^= t[i];
        }
        return res;
    }
};