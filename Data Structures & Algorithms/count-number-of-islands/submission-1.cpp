class Solution {
public:
    void dfs(vector<vector<char>> &arr, int r, int c){
        if(r<0 or c<0 or r>=arr.size() or c>=arr[0].size() or arr[r][c]=='0'){
            return;
        }
        arr[r][c]='0';
        dfs(arr, r+1, c);
        dfs(arr, r-1, c);
        dfs(arr, r, c+1);
        dfs(arr, r, c-1);
    }
    int numIslands(vector<vector<char>>& grid) {
        int ans = 0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]=='1'){
                    dfs(grid, i, j);
                    ans++;
                }
            }
        }
        return ans;
    }
};
