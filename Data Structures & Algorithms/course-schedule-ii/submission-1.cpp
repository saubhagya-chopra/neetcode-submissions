class Solution {
public:
    vector<int> findOrder(int n, vector<vector<int>>& arr) {
        vector<vector<int>> adj(n);
        vector<int> in(n,0);
        for(auto i:arr){
            int u = i[0], v = i[1];
            adj[v].push_back(u);
            in[u]++;
        }
        queue<int> q;
        for(int i=0;i<n;i++){
            if(in[i]==0){
                q.push(i);
            }
        }
        vector<int> ans;
        while(!q.empty()){
            auto it = q.front();
            q.pop();
            ans.push_back(it);
            for(auto i:adj[it]){
                // ans.push_back(i);
                in[i]--;
                if(in[i]==0){
                    q.push(i);
                }
            }
        }
        if(ans.size()==n){
            return ans;
        }
        return {};
    }
};
