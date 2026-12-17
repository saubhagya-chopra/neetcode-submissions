class Solution {
public:
    class dsu{
        public:
        vector<int> parent, size;
        dsu(int n){
            parent.resize(n);
            size.resize(n,1);
            for(int i=0;i<parent.size();i++){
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
        int n1 = edges.size();
        int n;
        for(auto i:edges){
            n = max(max(i[0], i[1]), n);
        }
        n--;
        dsu d(n);
        vector<int> ans;
        for(auto i:edges){
            int u = i[0], v = i[1];
            // int pu = d.findParent(u-1), pv = d.findParent(v-1);
            if(d.unionbysize(u-1, v-1) == false){
                ans = {u, v};
            }
        }
        return ans;
    }
};
