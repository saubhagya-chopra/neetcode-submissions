class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int> in(n,0), out(n,0);
        for(auto i:trust){
            int u = i[0], v = i[1];
            u--, v--;
            in[v]++, out[u]++;
        }
        for(int i=0;i<n;i++){
            if(in[i]==n-1 and out[i]==0){
                return i+1;
            }
        }
        return -1;
    }
};