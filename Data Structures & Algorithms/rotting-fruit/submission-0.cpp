class Solution {
public:
    int orangesRotting(vector<vector<int>>& arr) {
        int n = arr.size(), m = arr[0].size();
        queue<pair<int,int>> q;
        vector<int> dr = {-1,1,0,0};
        vector<int> dc = {0,0,1,-1};
        for(int i=0;i<arr.size();i++){
            for(int j=0;j<arr[0].size();j++){
                if(arr[i][j]==2){
                    q.push({i,j});
                }
            }
        }
        int ans = 0;
        while(!q.empty()){
            int sz = q.size();
            bool flag = false;
            for(int i=0;i<sz;i++){
                int x = q.front().first;
                int y = q.front().second;
                q.pop();
                for(int j=0;j<4;j++){
                    int nx = x + dr[j], ny = y + dc[j];
                    if(nx>=0 and ny>=0 and nx<arr.size() and ny<arr[0].size() and arr[nx][ny]==1){
                        arr[nx][ny]=2;
                        q.push({nx,ny});
                        flag = true;
                    }
                }
            }
            if(flag){
                    ans++;
                }
        }
        for(int i=0;i<arr.size();i++){
            for(int j=0;j<m;j++){
                if(arr[i][j]==1){
                    return -1;
                }
            }
        }
        return ans;
    }
};
