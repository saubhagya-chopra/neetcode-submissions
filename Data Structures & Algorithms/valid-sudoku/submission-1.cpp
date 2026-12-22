class Solution {
public:
    bool rowcheck(vector<vector<char>> &arr){
        int r = arr.size(), c = arr[0].size();
        for(int i=0;i<9;i++){
            unordered_map<int,int> mp;
            for(int j=0;j<9;j++){
                if(arr[i][j]!='.'){
                    mp[arr[i][j]-'0']++;
                }
            }
            for(int k=1;k<10;k++){
                if(mp[k]>1){
                    return false;
                }
            }
        }
        return true;
    }

    bool colcheck(vector<vector<char>> &arr){
        int r = arr.size(), c = arr[0].size();
        for(int i=0;i<9;i++){
            unordered_map<int,int> mp;
            for(int j=0;j<9;j++){
                if(arr[j][i]!='.'){
                    mp[arr[j][i]-'0']++;
                }
            }
            for(int k=1;k<10;k++){
                if(mp[k]>1){
                    return false;
                }
            }
        }
        return true;
    }
    bool gridcheck(vector<vector<char>> &arr){
        for(int i=0;i<9;i+=3){
            for(int j=0;j<9;j+=3){
                unordered_map<int, int> mp;
                for(int r=0;r<3;r++){
                    for(int c=0;c<3;c++){
                        if(arr[i+r][j+c]!='.'){
                            mp[arr[i+r][j+c]-'0']++;
                            if(mp[arr[i+r][j+c]-'0']>1){
                                return false;
                            }
                        }
                    }
                }
            }
        }
        return true;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        return (rowcheck(board) and colcheck(board) and gridcheck(board));
    }
};
