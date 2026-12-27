#define pii pair<int,int>
class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int, vector<pii>> mp;
        int ans = 0;
        
        // 1. Properly append edges to the adjacency list
        for (const auto& t : times) {
            mp[t[0]].push_back({t[1], t[2]});
        }
        
        priority_queue<pii, vector<pii>, greater<pii>> pq;
        pq.push({0, k});
        
        // 2. Size n + 1 for 1-indexed nodes; keep vis[k] false initially
        vector<bool> vis(n + 1, false);
        
        while (!pq.empty()) {
            auto [w1, node] = pq.top();
            pq.pop();
            
            if (vis[node]) {
                continue;
            }
            
            ans = w1;
            vis[node] = true;
            
            // 3. Use 'node' instead of 'count'
            if (mp.count(node)) {
                for (const auto& [n2, w2] : mp[node]) {
                    if (!vis[n2]) {
                        pq.push({w1 + w2, n2});
                    }
                }
            }
        }
        
        // 4. Only check nodes 1 through n
        for (int i = 1; i <= n; i++) {
            if (!vis[i]) {
                return -1;
            }
        }
        
        return ans;
    }
};
