class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        priority_queue<vector<int>> pq;
        unordered_map<int, int> res;
        vector<int> res2;
        vector<int> q=queries;
        sort(intervals.begin(), intervals.end());
        sort(q.begin(), q.end());
        int i=0;
        int n=intervals.size();
        for(int query:q)
        {
            while(i<n && intervals[i][0]<=query)
            {
                int l=intervals[i][0];
                int r=intervals[i][1];
                i++;
                pq.push({l-r-1, r});
            }
            while(pq.size() && pq.top()[1]<query)
                pq.pop();
            if(pq.size())
                res[query]=-pq.top()[0];
            else
                res[query]=-1;
        }
        for(int query:queries)
            res2.push_back(res[query]);
        return res2;
    }
};
