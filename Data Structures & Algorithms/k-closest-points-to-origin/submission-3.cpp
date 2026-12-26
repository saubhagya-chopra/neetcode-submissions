class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        using key = pair<long long, vector<int>>;
        priority_queue<key> pq;
        for(auto i:points){
            int x = i[0], y = i[1];
            long long dis = (x*x + y*y);
            pq.push({dis, {x,y}});
            if(pq.size()>k){
                pq.pop();
            }
        }
        vector<vector<int>> ans;
        while(!pq.empty()){
            auto it = pq.top();
            ans.push_back(it.second);
            pq.pop();
        }
        return ans;
    }
};
