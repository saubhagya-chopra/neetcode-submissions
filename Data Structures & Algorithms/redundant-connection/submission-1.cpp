class Solution {
public:
    class dsu{
        public:
        vector<int> parent, size;
        dsu(int n){
            size.resize(n,1);
            parent.resize(n);
            for(int i=0;i<n;i++){
                parent[i]=i;
            }
        }
        int findParent(int x){
            if(parent[x]==x){
                return x;
            }
            return parent[x]=findParent(parent[x]);
        }
        bool unionbysize(int u, int v){
            int pu = findParent(u), pv = findParent(v);
            if(pu == pv){
                return false;
            }
            if(size[pu]>size[pv]){
                size[pu]+=size[pv];
                parent[pv]=parent[pu];
            }
            else{
                size[pv]+=size[pu];
                parent[pu]=parent[pv];
            }
            return true;
        }
    };
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        vector<int> ans;
        int n=edges.size();
        // n--;
        dsu d(n);
        for(auto i:edges){
            int u = i[0], v = i[1];
            if(!d.unionbysize(u-1,v-1)){
                ans = {u,v};
            }
        }
        return ans;
    }
};
