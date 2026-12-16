class Solution {
public:
    class dsu{
        public:
        vector<int> parent, size;
        dsu(int n){
            parent.resize(n,0);
            size.resize(n,1);
            for(int i=0;i<n;i++){
                parent[i]=i;
            }
        }
        int findParent(int u){
            if(parent[u]==u){
                return u;
            }
            return parent[u] = findParent(parent[u]);
        }
        void unionbysize(int u, int v){
            int pu = findParent(u), pv = findParent(v);
            if(pu==pv){
                return;
            }
            if(size[pu]>size[pv]){
                size[pu]+=size[pv];
                parent[pv]=parent[pu];
            }
            else{
                size[pv]+=size[pu];
                parent[pu]=parent[pv];
            }
        }
    };
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        for(auto i:edges){
            int u = i[0], v = i[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        dsu d(n);
        for(int i=0;i<n;i++){
            int node = i;
            for(int j=0;j<adj[i].size();j++){
                d.unionbysize(i,adj[i][j]);
            }
        }
        vector<int> p1 = d.parent;
        set<int> s;
        for(auto i:p1){
            s.insert(d.findParent(i));
        }
        return s.size();
    }
};
