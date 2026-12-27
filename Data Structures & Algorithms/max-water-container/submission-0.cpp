class Solution {
public:
    int maxArea(vector<int>& arr) {
        int low = 0, high = arr.size()-1;
        int area = 0;
        int ans = 0;
        while(low<high){
            area = min(arr[low], arr[high]) * (high-low);
            ans = max(ans, area);
            if(arr[low]<=arr[high]){
                low++;
            }
            else{
                high--;
            }
        }
        return ans;
    }
};
