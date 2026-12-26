class Solution {
public:
    bool searchMatrix(vector<vector<int>>& mat, int x) {
        int n = mat.size(), m = mat[0].size();
        int low = 0, high = (m*n)-1;
        while(low<=high){
            int mid = (low+high)/2;
            int val = mat[mid/m][mid%m];
            if(val == x){
                return true;
            }
            else if(val>x){
                high = mid-1;
            }
            else{
                low = mid + 1;
            }
        }
        return false;
    }
};
