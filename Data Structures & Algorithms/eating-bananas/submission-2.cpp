class Solution {
public:
    int minEatingSpeed(vector<int>& arr, int h) {
        sort(arr.begin(), arr.end());
        int n = arr.size();
        int low = 1, high = arr[n-1];
        int ans = high;
        while(low<=high){
            int mid = (low+high)/2;
            long long days = 0;
            for(auto i:arr){
                days += (i + mid - 1) / mid;
            }            
            if(days>h){
                low = mid + 1;
            }
            else {
                high = mid - 1;
                ans = min(ans, mid);
            }
        }
        return ans;
    }
};
