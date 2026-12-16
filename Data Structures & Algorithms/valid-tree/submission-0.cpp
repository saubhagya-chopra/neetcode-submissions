class Solution {
public:
    class dsu{
        public: 
        vector<int> parent, size;
        dsu(int n){
            parent.resize(n);
            size.resize(n,1);
            for(int i=0;i<n;i++){
                parent[i]=i;
            }
        }
        int findParent(int x){
            if(parent[x]==x){
                return x;
            }
            return parent[x] = findParent(parent[x]);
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
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size()!=n-1){
            return false;
        }
        dsu d(n);
        int comp = n;
        // set<int> s;
        for(auto i:edges){
            int u = i[0], v = i[1];
            int pu = d.findParent(u), pv = d.findParent(v);
            if(d.unionbysize(u,v)){
               comp--;
            }
        }
        // cout<<comp<<endl;
        return comp == 1;
    }
};
