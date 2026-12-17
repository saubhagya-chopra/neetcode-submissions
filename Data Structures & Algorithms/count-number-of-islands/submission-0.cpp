class Solution {
public:
    void dfs(vector<vector<char>> &arr, int r , int c){
        if(r<0 || c<0 || r>=arr.size() || c>= arr[0].size() || arr[r][c]=='0'){
            return;
        }
        arr[r][c]='0';
        dfs(arr, r-1 , c);
        dfs(arr, r+1, c);
        dfs(arr, r, c+1);
        dfs(arr, r, c-1);
    }
    int numIslands(vector<vector<char>>& grid) {
        int ans = 0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]=='1'){
                    ans++;
                    dfs(grid, i, j);
                }
            }
        }
        return ans;
    }
};
