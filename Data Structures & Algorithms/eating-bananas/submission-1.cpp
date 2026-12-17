class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        sort(piles.begin(), piles.end());
        int low = 1, high = 1e9;
        int ans = high;
        while(low<=high){
            int mid = (low+high)/2;
            long long  total = 0;
            for(auto i:piles){
                total += (i + mid - 1) / mid;
            }
            // ans = min(ans, mid);
            if(total > h){
                low = mid + 1;
            }
            else{
                high = mid - 1;
                ans = mid;
            }
        }
        return ans;
    }
};
