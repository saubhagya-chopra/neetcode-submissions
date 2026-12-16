class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int, pair<int,int>>>pq;
        for(auto i:points){
            int x = i[0], y = i[1];
            int dis = x*x + y*y;
            pq.push({dis, {x,y}});
            if(pq.size()>k){
                pq.pop();
            }
        }
        vector<vector<int>> ans;
        while(!pq.empty()){
            auto it = pq.top().second;
            pq.pop();
            ans.push_back({it.first, it.second});
        }
        return ans;
    }
};
