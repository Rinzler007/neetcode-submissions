class Solution {
public:
    vector<int> getCharCount(string str) {
        vector<int> count(26, 0);
        for(char c:str)
            count[c-'a']++;
        return count;
    }
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>, vector<string>> mp;
        for(string str:strs)
        {
            vector<int> freq=getCharCount(str);
            mp[freq].push_back(str);
        }
        vector<vector<string>> ans;
        for(auto a:mp)
            ans.push_back(a.second);
        return ans;
    }
};
