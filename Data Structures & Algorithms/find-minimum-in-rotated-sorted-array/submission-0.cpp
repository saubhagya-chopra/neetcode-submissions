class Solution {
public:
    int findMin(vector<int> &nums) {
        int ans = INT_MAX;
        int low = 0, high = nums.size()-1;
        while(low<=high){
            int mid = (low+high)/2;
            if(nums[mid]<nums[high]){
                high = mid;
            }
            else{
                low = mid + 1;
            }
            ans = min(ans, nums[mid]);
        }
        return ans;
    }
};
