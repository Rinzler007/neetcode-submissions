class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string s=strs[0];
        for(int i=1; i<strs.size(); i++)
        {
            int mini=min(s.size(), strs[i].size());
            for(int j=0; j<mini; j++)
            {
                if(s[j]!=strs[i][j])
                {
                    mini=j;
                    break;
                }
            }
            s=s.substr(0, mini);
        }
        return s;
    }
};