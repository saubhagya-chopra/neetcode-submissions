class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans = INT_MIN, sum = 0;
        for(auto i:nums){
            sum = max(0, sum);
            sum += i;
            ans = max(ans, sum);
        }
        return ans;
    }
};
