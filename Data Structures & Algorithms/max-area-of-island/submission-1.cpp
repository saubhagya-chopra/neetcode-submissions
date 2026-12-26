class Solution {
public:
    int fun(vector<vector<int>> &arr, int r, int c){
        vector<int> r1 = {-1,1,0,0};
        vector<int> c1 = {0,0,-1,1};
        if(r<0 or c<0 or r>=arr.size() or c>=arr[0].size() or arr[r][c]==0){
            return 0;
        }
        arr[r][c]=0;
        int ans = 1;
        for(int i=0;i<4;i++){
            ans += fun(arr, r+r1[i], c+c1[i]);
        }
        return ans;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int ans = 0;
        for(int i = 0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==1){
                    ans = max(ans, fun(grid, i, j));
                }
            }
        }
        return ans;
    }
};
