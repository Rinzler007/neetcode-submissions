class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> mp;
        int ans=0;
        int maxi=0;
        for(int num:nums)
        {
            mp[num]++;
            if(mp[num]>maxi)
            {
                ans=num;
                maxi=mp[num];
            }
        }
        return ans;
    }
};