class Solution {
public:
    int orangesRotting(vector<vector<int>>& arr) {
        int ans = 0;
        queue<pair<int,int>> q;
        for(int i=0;i<arr.size();i++){
            for(int j=0;j<arr[0].size();j++){
                if(arr[i][j]==2){
                    q.push({i,j});
                }
            }
        }
        int r1[4]= {-1,1,0,0};
        int c1[4]= {0,0,1,-1};
        while(!q.empty()){
            int sz = q.size();
            bool flag = false;
            while(sz--){
                auto it = q.front();
                q.pop();
                int r = it.first;
                int c = it.second;
                for(int i=0;i<4;i++){
                    int nr = r1[i]+r, nc = c1[i] + c;
                    if(nr<arr.size() and nc<arr[0].size() and nr>=0 and nc>=0 and arr[nr][nc]==1){
                        arr[nr][nc]=2;
                        flag = true;
                        q.push({nr,nc});
                    }
                }
            }
            if(flag){
                ans++;
                flag = false;
            }
        }
        for(int i=0;i<arr.size();i++){
            for(int j=0;j<arr[0].size();j++){
                if(arr[i][j]==1){
                    return -1;
                }
            }
        }
        return ans;
    }
};
