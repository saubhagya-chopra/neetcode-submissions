class Solution {
public:
    class dsu{
        public: 
        vector<int> parent;
        vector<int> size;
        dsu(int n){
            parent.resize(n);
            size.resize(n,0);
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
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size()!= n-1){
            return false;
        }
        int comp = n;
        dsu d(n);
        for(auto i:edges){
            if(d.unionbysize(i[0], i[1])){
                comp--;
            }
        }
        return comp == 1;
    }
};
