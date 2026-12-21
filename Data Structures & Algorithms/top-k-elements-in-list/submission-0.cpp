class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        for(int num: nums)
            mp[num]++;
        vector<pair<int, int>> p;
        for(auto a:mp)
            p.push_back({a.second, a.first});
        sort(p.begin(), p.end(), greater());
        vector<int> ans;
        for(int i=0; i<k; i++)
            ans.push_back(p[i].second);
        return ans;
    }
};
